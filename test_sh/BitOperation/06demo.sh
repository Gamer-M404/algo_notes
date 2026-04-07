#!/usr/bin/bash


# 参数只有一个 -n 后面接要输入的数字

if [ $# -eq 0 ];then
    echo "empty parameters!"
    exit 1
fi

file_path="../../exe/BitOperation/06demo.out"
if [ ! -f "$file_path" ];then
    g++ -o "$file_path" ../../src/BitOperation/06demo.cpp
fi

time "$file_path" $1 