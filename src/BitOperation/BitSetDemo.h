#ifndef BITSETDEMO_H
#define BITSETDEMO_H
#include<iostream>
#include<vector>
#include<math.h>

#define STRIBE (sizeof(int) * 8)

class BitSet{
    private:
        std::vector<int> arr;
    public:
        BitSet(int max_num);
        // 调试用
        void show_info();
        // 获取一个数字在位图中的位置
        std::pair<int, int> getPosition(int num);
        // 往位图里加入数字
        void add(int num);
        // 将一个数字从位图中删除
        void remove(int num);
        // 将一个数字的状态翻转
        void toggle(int num);
        // 查找一个数是否存在
        bool contains(int num);

};

#endif