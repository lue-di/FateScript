//
// Created by luedi on 2026-02-02.
//

#include "VM_Context.h"
#include <cstdlib>

VM_Context::VM_Context() {
    // Initialize stack frame capacity
    stack.SF_max = 256;
    stack.stack_ptr = (ArcherStackFrame*)malloc(stack.SF_max * sizeof(ArcherStackFrame));

    // Initialize argument stack
    stack.arg_stack.size = 256;
    stack.arg_stack.data = (Socket*)malloc(stack.arg_stack.size * sizeof(Socket));
}

