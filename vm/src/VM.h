//
// Created by luedi on 2026-02-01.
//

#pragma once //VM_H
#include "OpCode.h"
#include "VM_Context.h"
#include <vector>
#include <cstdint>

class VM {
private:

    VM_Context* context;
    std::vector<uint8_t> bytecode;   // Instruction bytecode
    size_t ip;                        // Instruction pointer

    void push(int8_t value);
    int8_t pop();
    int8_t peek();

public:
    VM();
    void loadBytecode(const std::vector<uint8_t>& code);
    void run();
    void reset();
};
