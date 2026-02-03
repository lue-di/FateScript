//
// Created by luedi on 2026-02-01.
//

#include "OpCodeRead.h"
#include "../OpCode.h"
#include <fstream>
#include <sstream>
#include <stdexcept>
#include <algorithm>

std::vector<uint8_t> OpCodeRead::loadFromFile(const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        throw std::runtime_error("Failed to open file: " + filename);
    }

    std::vector<uint8_t> bytecode;
    std::string line;

    while (std::getline(file, line)) {
        // Skip empty lines and comments
        if (line.empty() || line[0] == '#' || line[0] == ';') {
            continue;
        }

        parseLine(line, bytecode);
    }

    file.close();
    return bytecode;
}

void OpCodeRead::parseLine(const std::string& line, std::vector<uint8_t>& bytecode) {
    std::istringstream iss(line);
    std::string instruction;
    iss >> instruction;

    // Convert to lowercase for case-insensitive matching
    std::transform(instruction.begin(), instruction.end(), instruction.begin(), ::tolower);

    if (instruction == "push") {
        int value;
        if (!(iss >> value)) {
            throw std::runtime_error("PUSH requires an integer operand");
        }
        if (value < -128 || value > 127) {
            throw std::runtime_error("PUSH operand must be in range [-128, 127]");
        }
        bytecode.push_back(OP_PUSH);
        bytecode.push_back(static_cast<uint8_t>(value));
    }
    else if (instruction == "pop") {
        bytecode.push_back(OP_POP);
    }
    else if (instruction == "add") {
        bytecode.push_back(OP_ADD);
    }
    else if (instruction == "sub") {
        bytecode.push_back(OP_SUB);
    }
    else if (instruction == "mul") {
        bytecode.push_back(OP_MUL);
    }
    else if (instruction == "div") {
        bytecode.push_back(OP_DIV);
    }
    else if (instruction == "print") {
        bytecode.push_back(OP_PRINT);
    }
    else if (instruction == "halt") {
        bytecode.push_back(OP_HALT);
    }
    else {
        throw std::runtime_error("Unknown instruction: " + instruction);
    }
}

// void OpCodeRead::encodeInt32(int32_t value, std::vector<uint8_t>& bytecode) {
//     // Little-endian encoding
//     bytecode.push_back(value & 0xFF);
//     bytecode.push_back((value >> 8) & 0xFF);
//     bytecode.push_back((value >> 16) & 0xFF);
//     bytecode.push_back((value >> 24) & 0xFF);
// }
