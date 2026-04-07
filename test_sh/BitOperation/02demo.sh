#!/usr/bin/bash

# 参数只有 -n 表示数组的范围是从0-n

if [ ! $1 == "-n" -o ! $# -eq 2 ];then
    echo "please enter the correct parameters"
    echo "e.g. ./02demo.sh -n 2"
    exit 1
fi

arr=$(seq 0 $2 | shuf | head -n -1)
echo $arr

file_path="../../exe/BitOperation/02demo.out"
if [ ! -f $file_path ];then
    g++ -o $file_path ../../src/BitOperation/02demo.cpp
fi

time $file_path $arr