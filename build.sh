#!/bin/bash

set -e

cd "$(dirname "$0")"

rm -rf build
mkdir build
cd build

cmake -DPICO_SDK_PATH=../pico-sdk -DPICO_BOARD=pico2_w -DCMAKE_EXPORT_COMPILE_COMMANDS=ON ..

make -j$(sysctl -n hw.ncpu)

echo ""
echo "Build complete! Flash this file to your Pico:"
echo "  $(pwd)/hello_world.uf2"
