#!/usr/bin/bash

# 参数有两种 -a 直接从用户那里读到输入
#           -n 随机生成n个数


if [ $# -eq 0 ];then
    echo "empty parameters"
    exit 1
fi

arr=()
if [ $1 == "-a" ];then
    arr=(${@:2})
elif [ $1 == "-n" ] && [ $# -ge 2 ];then
    tmp_arr=($(shuf -i 0-10000 -n $2))
    for x in "${tmp_arr[@]}"; do
        arr+=("$x" "$x")
    done
    arr+=($((RANDOM % 100000 + 1)))
    arr+=($((RANDOM % 100000 + 1)))

    arr=($(echo "${arr[@]}" | tr ' ' '\n' | shuf))
fi

echo "${arr[@]}" &>/dev/null

file_path="../../exe/BitOperation/04demo.out"
if [ ! -f "$file_path" ];then
    g++ -o $file_path ../../src/BitOperation/04demo.cpp
fi

time "$file_path" "${arr[@]}"