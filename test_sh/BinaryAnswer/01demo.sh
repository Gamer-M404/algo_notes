#!/usr/bin/bash

# 生成随机数
hour=$((RANDOM % 50 + 1))
num=$((RANDOM % 10 + 1))
arr=$(shuf -i 1-50 -n $num | tr '\n' ' ')

echo "hour的值为$hour"
echo "num的值为$num"

if [ $num -le 20 ];then
    echo $arr 
fi


# 没编译的话要先编译一下
file_path="../../exe/BinaryAnswer/01demo.out"
if [ ! -f $file_path ];then
    g++ ../../src/BinaryAnswer/01demo.cpp -o $file_path
fi

# 测试时间
time $file_path -n $hour -a $arr
