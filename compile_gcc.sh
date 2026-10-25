#!/bin/bash

if [ -z "$1" ]; then
    echo "Use: $0 <file.c>"
    exit 1
fi

src="$1"
out="${src%.c}"

gcc -Wall -Wextra -std=c99 -g -o "$out" "$src"