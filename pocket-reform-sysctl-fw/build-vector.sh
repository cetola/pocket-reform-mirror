#!/bin/sh

set -exu

mkdir -p build
cd build
cmake -DPICO_BOARD=pico2 ..

make -j8
