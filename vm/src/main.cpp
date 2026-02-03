//
// Created by luedi on 2026-02-01.
//
#include "VM.h"
#include "utils/OpCodeRead.h"
#include <iostream>
#include <vector>

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cerr << "Usage: " << argv[0] << " <filename.acode>" << std::endl;
        return 1;
    }

    VM vm;

    try {
        // Load bytecode from .acode file
        std::vector<uint8_t> bytecode = OpCodeRead::loadFromFile(argv[1]);
        vm.loadBytecode(bytecode);
        vm.run();
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
        return 1;
    }

    return 0;
}