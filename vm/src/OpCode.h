//
// Created by luedi on 2026-02-01.
//


#pragma once //OPCODE_H

typedef enum {
    /*----------------------------------------------------------------------
    name		args	description
    ------------------------------------------------------------------------*/
    OP_NEWSF, // new a stackframe
    OP_ENDOF, // end a stackframe
    OP_POP,
    OP_DUP,
    OP_PUSH_I0
    OP_PUSH_I1
    OP_PUSH_CONST <u16>   // 常量池（int / float / string）
    OP_LOAD_LOCAL  <u8>
    OP_STORE_LOCAL <u8>
    OP_ADD
    OP_SUB
    OP_MUL
    OP_DIV
    OP_CMP_EQ
    OP_CMP_LT
    OP_JMP        <i16>
    OP_JMP_FALSE  <i16>
    OP_RET
    OP_CALL <u8>   // 函数索引


}OpCode;