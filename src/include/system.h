#pragma once

#define RAM_SIZE (1ULL << 32)   // 4 GiB (32-bit architecture).

#include "cpu.h"

typedef struct system_t {
    cpu_t* cpu;                      
    uint8_t ram[RAM_SIZE];
} system_t;