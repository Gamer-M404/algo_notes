#include<iostream>
#include<stack>
#include<vector>
#include<climits>

// 递归获取栈的深度
int deep(std::stack<int>& st){
    if(st.empty()){
        return 0;
    }

    int num = st.top();
    st.pop();
    int depth = deep(st) + 1;
    st.push(num);
    return depth;
}

// 递归获取栈的最大值
int getMax(std::stack<int>& st, int depth){
    if(depth == 0){
        return INT_MIN;
    }

    // 拿出这一层的值
    int num = st.top();
    st.pop();

    // 拿到下一层的值
    int next_val = getMax(st, depth - 1);

    // 还原现场
    st.push(num);

    // 比较哪个大，哪个大返回哪个
    return std::max(num, next_val);
}

// 查询栈的最大值出现了几次
int maxTimes(std::stack<int>& st, int depth, int maxVal){
    if(depth == 0){
        return 0;
    }

    int num = st.top();
    st.pop();
    int res = maxTimes(st, depth - 1, maxVal) + (num == maxVal ? 1 : 0);
    st.push(num);
    return res;
}

// 将所有最大值沉底
void down(std::stack<int>& st, int depth, int maxVal, int times){
    if(depth == 0){
        // 到底部了，可以放最大值了
        for(int i=0;i<times;i++){
            st.push(maxVal);
        }
        return;
    }

    int num = st.top();
    st.pop();
    down(st, depth - 1, maxVal, times);

    // 如果不是最大值，就把元素压回栈里
    if(num != maxVal){
        st.push(num);
    }
}

// 仅使用递归给栈排序
void stackSort(std::stack<int>& st){
    int depth = deep(st);
    while(depth > 0){
        int maxVal = getMax(st, depth);
        int times = maxTimes(st, depth, maxVal);
        down(st, depth, maxVal, times);
        depth -= times;
    }
}

// 使用递归打印栈
void printStack(std::stack<int>& st){
    if(st.empty()){
        return ;
    }

    int num = st.top();
    st.pop();
    std::cout<<num<<" ";
    printStack(st);
    st.push(num);
}

// 初始化一个栈
void initStack(std::stack<int>& st, std::vector<int>& arr){
    for(auto& x : arr){
        st.push(x);
    }
}



int main()
{
    std::vector<int> arr = {2, 3, 5, 1, 2, 4, 5, 4};
    std::stack<int> st;
    initStack(st, arr);
    stackSort(st);
    printStack(st);
    return 0;
}