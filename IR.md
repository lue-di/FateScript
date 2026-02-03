
u8: 1byte

u16: 2bytes

i16: 2bytes signed


| Opcode          | Operands | Description                          |
|-----------------|----------|--------------------------------------|
| OP_NEWSF        | —        | Create a new stack frame             |
| OP_ENDOF        | —        | End / destroy current stack frame    |
| OP_POP          | —        | Pop the top value from stack         |
| OP_DUP          | —        | Duplicate the top value on stack     |
| OP_PUSH_I0      | —        | Push integer constant 0              |
| OP_PUSH_I1      | —        | Push integer constant 1              |
| OP_PUSH_CONST   | u16      | Push constant from constant pool     |
| OP_LOAD_LOCAL   | u8       | Load local variable onto stack       |
| OP_STORE_LOCAL  | u8       | Store stack top into local variable  |
| OP_ADD          | —        | Add two top stack values             |
| OP_SUB          | —        | Subtract two top stack values        |
| OP_MUL          | —        | Multiply two top stack values        |
| OP_DIV          | —        | Divide two top stack values          |
| OP_CMP_EQ       | —        | Compare equality                     |
| OP_CMP_LT       | —        | Compare less-than                    |
| OP_JMP          | i16      | Unconditional jump (relative)        |
| OP_JMP_FALSE    | i16      | Jump if condition is false           |
| OP_RET          | —        | Return from function                 |
| OP_CALL         | u8       | Call function by index               |
