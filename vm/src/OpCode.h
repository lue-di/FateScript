//
// Created by luedi on 2026-02-01.
//


#pragma once //OPCODE_H
typedef uint32_t Inst;

#define OP(i)   ((i >> 24) & 0xFF)
#define A(i)    ((i >> 16) & 0xFF)
#define B(i)    ((i >> 8)  & 0xFF)
#define C(i)    ( i        & 0xFF)

#define Bx(i)   ( i & 0xFFFF )
#define sBx(i)  ((int16_t)(i & 0xFFFF))

enum ValueType {

    T_I32,    // int / byte / short / char / boolean
    T_I64,    // long
    T_F32,    // float
    T_F64,    // double
    T_REF,    // object
    T_VOID
};

struct Reg {
    ValueType type;
    union {
        int32_t  i32;
        int64_t  i64;
        float    f32;
        double   f64;
        void*    ref;
    };
};
// [ 8bit opcode | 8bit A | 8bit B | 8bit C ]

// 31        23        15        7       0
// +---------+---------+---------+--------+
// | opcode  |    A    |    B    |   C    |
// +---------+---------+---------+--------+
//    8bit       8bit      8bit     8bit

// 31        23        15                0
// +---------+---------+-----------------+
// | opcode  |    A    |       Bx        |
// +---------+---------+-----------------+
//    8bit       8bit         16bit

// 31        23        15                0
// +---------+---------+-----------------+
// | opcode  |    A    |      sBx        |
// +---------+---------+-----------------+
//    8bit       8bit      int16 signed
enum class Opcode : uint8_t {

    /* ================= Basic ================= */

    NOP        = 0x00,
    MOVE       = 0x01,


    /* ================= Control Flow ================= */

    GOTO8      = 0x20,   // PC += int8
    GOTO16     = 0x21,   // PC += int16

    IF_EQ      = 0x22,   // if (RA == RB) goto RC
    IF_LT      = 0x23,   // if (RA <  RB) goto RC
    IF_LE      = 0x24,   // if (RA <= RB) goto RC


    /* ================= Arithmetic I32 ================= */

    ADD_I32    = 0x40,
    SUB_I32    = 0x41,
    MUL_I32    = 0x42,
    DIV_I32    = 0x43,


    /* ================= Arithmetic I64 ================= */

    ADD_I64    = 0x44,
    SUB_I64    = 0x45,
    MUL_I64    = 0x46,
    DIV_I64    = 0x47,


    /* ================= Constants ================= */

    CONST_I32  = 0x80,
    CONST_I64  = 0x81,
    CONST_F32  = 0x82,
    CONST_F64  = 0x83,
    CONST_REF  = 0x84,
};