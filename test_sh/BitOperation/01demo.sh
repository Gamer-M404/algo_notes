#!/usr/bin/bash

# 参数只有 -a 且只能传两个数进来

if [ ! $1 == "-a" -a ! $# -eq 3 ];then
    echo "please enter the correct parameters!"
    echo "e.g. ./01demo.sh -a 12 34"
    exit 1
fi

arr="${@:2}"
echo "user input : " $arr 

file_path="../../exe/BitOperation/01demo.out"

if [ ! -f $file_path ];then
    g++ -o $file_path ../../src/BitOperation/01demo.cpp
fi

time $file_path $arr