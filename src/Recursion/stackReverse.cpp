#include<iostream>
#include<vector>
#include<stack>

// 初始化一个栈
void initStack(std::stack<int>& st, std::vector<int>& arr){
    for(auto& x : arr){
        st.push(x);
    }
}

// 打印一个栈
void printStack(std::stack<int>& st){
    if(st.empty()){
        std::cout<<std::endl;
        return;
    }
    int num = st.top();
    st.pop();
    std::cout<<num<<" ";
    printStack(st);
    st.push(num);
}

// 将栈底元素放到栈顶
int  getBottom(std::stack<int>& st){
    int num = st.top();
    st.pop();
    if(st.empty())  return num;
    int bottom = getBottom(st);
    st.push(num);
    return bottom;
}


// 逆序一个栈
void reverseStack(std::stack<int>& st){
    if(st.empty()){
        return ;
    }

    int num = getBottom(st);
    // 把最顶的拿出来以后，先逆序剩下的，最后再把顶压回去
    reverseStack(st);
    st.push(num);
}

int main()
{
    std::vector<int> arr = {2, 3, 5, 1, 2, 4, 5, 4};
    std::stack<int> st;
    initStack(st, arr);
    printStack(st);
    reverseStack(st);
    printStack(st);
    return 0;
}