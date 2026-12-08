#pragma once

#include <stdint.h>

#define GENERAL_PURPOSE_REGS_COUNT 16 // 16 general purpose ARM registers.


typedef enum {
    REG_R0 = 0,
    REG_R1,
    REG_R2,
    REG_R3,
    REG_R4,
    REG_R5,
    REG_R6,
    REG_R7
} register_id_t;


typedef struct {
    const char* name;
    register_id_t id;
} register_map_t;

const register_map_t register_map[] = {
    {"R0", REG_R0},
    {"R1", REG_R1},
    {"R2", REG_R2},
    {"R3", REG_R3},
    {"R4", REG_R4},
    {"R5", REG_R5},
    {"R6", REG_R6},
    {"R7", REG_R7},
};

typedef struct {
    uint32_t registers[GENERAL_PURPOSE_REGS_COUNT];
} register_file_t;