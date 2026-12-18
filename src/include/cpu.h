#pragma once

#include <stdint.h>
#include <stdbool.h>
#include "register_file.h"

typedef struct system_t system_t;

typedef enum status_t{
    STATUS_SUCCESS = 0,
    STATUS_ERROR = -1,
    STATUS_RAM_ALLOCATION_ERROR = -2,
    STATUS_INVALID_OPCODE = -3,
    STATUS_INVALID_MEMORY_ACCESS = -4,
    STATUS_DIVISION_BY_ZERO = -5
} status_t;

typedef struct {
    uint32_t ir;                 // Instruction register (holds the fetched instruction from memory).
    uint32_t cpsr;               // current program status register (flags..).
    register_file_t registers;   // register file.
    uint64_t cycles;             // total cycles count.
    bool halted;                 // Is cpu halted.
} cpu_t;


status_t initiate_cpu(system_t* system);