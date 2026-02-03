//
// Created by luedi on 2026-02-01.
//

#pragma once //OPCODEREAD_H
#include <string>
#include <vector>
#include <cstdint>

class OpCodeRead {
public:
    static std::vector<uint8_t> loadFromFile(const std::string& filename);

private:
    static void parseLine(const std::string& line, std::vector<uint8_t>& bytecode);
};
