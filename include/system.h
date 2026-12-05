#pragma once

#define MEMORY_SIZE (1ULL << 32) // 4 GiB

#include "cpu.h"


typedef struct {
    cpu_t cpu;                      // CPU.
    uint8_t memory[MEMORY_SIZE];    // Physical memory (RAM).
} system_t;