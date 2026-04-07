#!/usr/bin/bash

# 参数就一个 -n 表示要输入的数字

if [ $# -ne 2 ];then
    echo "please enter the correct parameters"
    echo "e.g. ./08demo.sh -n 10"
    exit 1
fi

num=""
if [ $1 == "-n" ];then
    num=$2
fi

file_path="../../exe/BitOperation/08demo.out"
if [ ! -f $file_path ];then
    g++ -o "$file_path" ../../src/BitOperation/08demo.cpp
fi

time "$file_path" $num