#!/usr/bin/bash

# 参数只有一个 -a 后面接要传入的两个数

if [ $# -ne 3 ];then
    echo "please enter the correct parameters"
    echo "e.g. ./07demo.sh -a 2 5"
    exit 1
fi

arr=()
if [ $1 == "-a" ];then
    arr=($(seq $2 $3))
fi  

echo "${arr[@]}" &>/dev/null


file_path="../../exe/BitOperation/07demo.out"
if [ ! -f "$file_path" ];then
    g++ -o $file_path ../../src/BitOperation/07demo.cpp
fi

time "$file_path" "${arr[@]}"