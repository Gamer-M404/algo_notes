#!/usr/bin/bash

# 参数写 -n 表示有n种元素

if [ ! $1 == "-n" ] || [ $# -ne 2 ];then
    echo "please enter the correct parameters!"
    echo "e.g. ./03demo.sh -n 4"
    echo "which means there will be four kind of integer in the input array"
    exit 1
fi

arr=($(shuf -i 0-100000 -n $2))

# 让数组翻倍
new_arr=()
for x in "${arr[@]}";do
    new_arr+=("$x" "$x")
done

# 丢掉第一个元素
arr=("${new_arr[@]:1}")

echo ${arr[@]} 

file_path="../../exe/BitOperation/03demo.out"
if [ ! -f "$file_path" ];then
    g++ -o $file_path ../../src/BitOperation/03demo.cpp
fi

time "$file_path" "${arr[*]}"
