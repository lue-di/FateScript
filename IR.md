

| 范围       | 用途 |
|------------|----|
| 0x00–0x3F  | 基础 |
| 0x20–0x3F  | 跳转 |
| 0x40–0x5F  | 算术 |
| 0x60–0x7F  | 类型 |
| 0x80–0x9F  | 内存 |
| 0xA0–0xBF  | 调用 |
| 0xC0–0xFF  | 预留 |


| Hex | Opcode    | Arg      | Description    |
|-----|-----------|----------|----------------|
| 00  | nop       |          |                |
| 01  | move      | RA RB    | RA=RB          |
| 02  | return    |          |                |
| 20  | goto8     | KA       | PC+=KA         |
| 21  | goto16    | KA       | PC+=KA         |
| 22  | if-eq     | RA RB RC | if RA==RB: goto |
| 23  | if-lt     | RA RB RC | if RA<RB: goto |
| 24  | if-le     | RA RB RC | if RA>=RB: goto |
| 40  | add-i32   | RA RB RC | 
| 41  | sub-i32   | RA RB RC |
| 42  | mul-i32   | RA RB RC |
| 43  | div-i32   | RA RB RC |
| 44  | add-i64   | RA RB RC |
| 45  | sub-i64   | RA RB RC |
| 46  | mul-i64   | RA RB RC |
| 47  | div-i64   | RA RB RC |
| 80  | const-i32 | RA K     | RA=K           |
| 81  | const-i64 | RA K     | RA=K           |
| 82  | const-f32 | RA K     | RA=K           |
| 83  | const-f64 | RA K     | RA=K           |
| 84  | const-ref | RA K     | RA=K           |


