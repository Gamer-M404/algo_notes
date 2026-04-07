#!/usr/bin/bash

# 如果用户没有输入数字，就随机生成
if [ $# -eq 0 ];then
    len=$((RANDOM % 1000 + 1))
else
    len=$1
fi
k=$((RANDOM % $len + 1))

# 生成随机数组
nums=$(shuf -i 0-1000000 -n $len | tr '\n' ' ')

echo "len = $len"
echo "k = $k"

if [ $len -le 20 ];then
    echo $arr 
fi

echo "start testing"
echo "--------------------"

# 如果之前没编译过，就要编译一下
file_path="../../exe/BinaryAnswer/02demo.out"
if [ ! -f $file_path ];then
    g++ ../../src/BinaryAnswer/02demo.cpp -o $file_path
fi

# 时间测试
time $file_path -n $k -a $nums 