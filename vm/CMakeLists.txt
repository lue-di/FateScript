
project(vm)

set(CMAKE_CXX_STANDARD 11)

add_executable(vm
        src/main.cpp
        src/utils/OpCodeRead.cpp
        src/utils/OpCodeRead.h
        src/VM.cpp
        src/VM.h
        src/OpCode.h
        src/VM_Context.cpp
        src/VM_Context.h
        src/Interpters/bytecodeinterpter.cpp
        src/Interpters/bytecodeinterpter.h)
