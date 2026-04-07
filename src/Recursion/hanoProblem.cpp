#include<iostream>
#include<string>

// 现有n个板，要将n个板从from移动到to，另一个柱子叫other
void Solution(int n, std::string from, std::string to, std::string other, int& count){
    if(n == 1){
        std::cout<<"将圆盘1从"<<from<<"移动到"<<to<<std::endl;
        count++;
    }else{
        // 先将n-1个盘从from移到other
        Solution(n-1, from, other, to, count);
        // 将第n个从from移动to
        std::cout<<"将圆盘"<<n<<"从"<<from<<"移动到"<<to<<std::endl;
        count++;
        // 最后将剩下n-1个圆盘从other移动到to即可
        Solution(n-1, other, to, from, count);
    }
}

int main()
{
    const std::string alphaTable[] = {"左", "中", "右"};
    int num = 5;
    int count = 0;
    Solution(num, alphaTable[0], alphaTable[1], alphaTable[2], count);
    std::cout<<"总共需要:"<<count<<"步"<<std::endl;
    return 0;
}