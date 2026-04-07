#!/usr/bin/bash

# 参数有两个 -a 直接获取用户输入的数字
#           -n 生成相应规模的随机数

if [ $# -eq 0 ];then
    echo "empty parameters!"
    exit 1
fi

arr=()
if [ $1 == "-a" ];then
    arr="${@:2}"
elif [ $1 == "-n" ] && [ $# -ge 2 ];then
    new_arr=($(shuf -i 0-100000 -n $2 | tr '\n' ' '))
    for x in "${new_arr[@]}";do
        arr+=("$x" "$x" "$x")
    done
    arr+=($((RANDOM % 100000 + 1)))
    arr=($(echo "${arr[@]}" | tr ' ' '\n' | shuf))

fi

echo "${arr[@]}" &>/dev/null

file_path="../../exe/BitOperation/05demo.out"
if [ ! -f "$file_path" ];then
    g++ -o "$file_path" ../../src/BitOperation/05demo.cpp
fi

time "$file_path" "${arr[@]}"