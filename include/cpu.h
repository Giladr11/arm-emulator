#pragma once

#include <stdint.h>
#include <stdbool.h>
#include "register_file.h"


typedef struct {
    uint32_t pc;                 // Program counter (hold address to next instruction).
    uint32_t ir;                 // Instruction register (holds the fetched instruction from memory).
    uint32_t sp;                 // Stack pointer.
    uint32_t flag;               // current set flag.
    register_file_t registers;   // register file.
    uint64_t cycles;             // total cycles count.
    bool halted;                 // Is cpu halted.
} cpu_t;
