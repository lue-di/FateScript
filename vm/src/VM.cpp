//
// Created by luedi on 2026-02-01.
//

#include "VM.h"
#include <iostream>
#include <stdexcept>

VM::VM() : ip(0) {
    context=new VM_Context();
}


void VM::loadBytecode(const std::vector<uint8_t>& code) {
    bytecode = code;
    ip = 0;
}

void VM::run() {
    bool running = true;

    while (running && ip < bytecode.size()) {
        OpCode opcode = static_cast<OpCode>(bytecode[ip++]);

        switch (opcode) {
            case OP_PUSH: {
                // Read 1-byte operand
                if (ip >= bytecode.size()) {
                    throw std::runtime_error("Invalid bytecode: incomplete PUSH operand");
                }
                int8_t value = static_cast<int8_t>(bytecode[ip++]);
                push(value);
                break;
            }

            case OP_POP: {
                pop();
                break;
            }

            case OP_ADD: {
                int8_t b = pop();
                int8_t a = pop();
                push(a + b);
                break;
            }

            case OP_SUB: {
                int8_t b = pop();
                int8_t a = pop();
                push(a - b);
                break;
            }

            case OP_MUL: {
                int8_t b = pop();
                int8_t a = pop();
                push(a * b);
                break;
            }

            case OP_DIV: {
                int8_t b = pop();
                int8_t a = pop();
                if (b == 0) {
                    throw std::runtime_error("Division by zero");
                }
                push(a / b);
                break;
            }

            case OP_PRINT: {
                std::cout << static_cast<int>(peek()) << std::endl;
                break;
            }

            case OP_HALT: {
                running = false;
                break;
            }

            default:
                throw std::runtime_error("Unknown opcode");
        }
    }
}

void VM::reset() {
    stack.clear();
    ip = 0;
}
