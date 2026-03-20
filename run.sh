#!/bin/bash

cmake --build build
# check if the build was successful

if [ $? -ne 0 ]; then
    echo "Build failed. Exiting."
    exit 1
fi

rm log.txt ref_log.txt
./build/tj-xxd/tj-xxd build/tj-xxd/example > log.txt
xxd build/tj-xxd/example > ref_log.txt
diff log.txt ref_log.txt