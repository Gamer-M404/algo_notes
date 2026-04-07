#!/usr/bin/bash

# 参数只有一个：要输入字符串的长度

if [ $# -eq 0 ];then
    echo "empty parameters!"
    echo "e.g. ./01demo.sh 5"
    exit 1
fi

# 生成随机字符
n=$1
str=`cat /dev/urandom | tr -dc 'a-z' | head -c $n`

echo "$str" &>/dev/null

file_path="../../exe/Recursion/01demo.out"
if [ ! -f $file_path ];then
    g++ -o "$file_path" "../../src/Recursion/01demo.cpp"
fi

time "$file_path" "$str"
