//
// Created by luedi on 2026-02-02.
//

#pragma once //VM_CONTEXT_H
using Socket = unsigned int;

struct SocketsTable {
    size_t size;
    Socket* data;
};

struct ArcherStackFrame {
    // frame data
    size_t return_ip; // 相对ip
    // VarSocketsTable : Array
    SocketsTable local_vars;
    // OpSocketsStack : Array
    SocketsTable op_stack;
};

struct ArcherStack {
    size_t SF_max; // StackFrame max size
    ArcherStackFrame* stack_ptr; // Pointer to StackFrame
    SocketsTable arg_stack;
};


class VM_Context {
public:
    VM_Context();

    ArcherStack stack;

};
