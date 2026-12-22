#!/bin/bash

set -e

BUILD_FOLDER=build_ninja
SOURCE_FOLDER=src

mkdir -p "$BUILD_FOLDER"

cmake -G Ninja -S "$SOURCE_FOLDER" -B "$BUILD_FOLDER"

cmake --build "$BUILD_FOLDER"

ctest --test-dir "$BUILD_FOLDER" --output-on-failure
