#include "BitSetDemo.h"

BitSet::BitSet(int max_num){
    int byte_num = ceil((float)max_num / STRIBE);
    arr.resize(byte_num, 0);
}

void BitSet::show_info(){
    for(auto& x : arr){
        std::cout<<x<<" ";
    }
    std::cout<<std::endl;
    std::cout<<"size:"<<arr.size()<<std::endl;
}

std::pair<int, int> BitSet::getPosition(int num){
    int pos = num / STRIBE;
    int offset = num % STRIBE;
    return {pos, offset};
}

void BitSet::add(int num){
    // 首先要确定num位与第几个Byte,然后再确定在这个比特上的offset
    auto [pos, offset] = getPosition(num);
    // 把1打进这一位
    arr[pos] |= (1 << offset);
}

void BitSet::remove(int num){
    auto [pos, offset] = getPosition(num);
    // 把0打进去
    arr[pos] &= (~(1 << offset));
}

void BitSet::toggle(int num){
    auto [pos, offset] = getPosition(num);
    // 用异或实现反转
    arr[pos] ^= (1 << offset);
}

bool BitSet::contains(int num){
    auto [pos, offset] = getPosition(num);
    return arr[pos] & (1 << offset);
}

