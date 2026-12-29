#pragma once

#include <stdint.h>

#define ARM_OPCODES_COUNT 16    // 15 possible opcodes for a 4-bit opcode. 

typedef struct system_t system_t;
typedef enum status_t status_t;

/* Opcodes defenitions */
typedef enum {
    OP_LDR = 0x01,
    OP_STR = 0x02,
    OP_ADD = 0x03,
    OP_SUB = 0x04,
    OP_MUL = 0x05,
    OP_DIV = 0x06,
    OP_XOR = 0x07,
    OP_OR = 0x08,
    OP_AND = 0x09,
    OP_SHR = 0x0A,
    OP_SHL = 0x0B,
    OP_JZ = 0x0C,
    OP_JNZ = 0x0D,
    OP_JMP = 0x0E,
    OP_CMP = 0x0F,
    OP_PUSH = 0x10,
    OP_POP = 0x11,
    OP_HLT = 0x12,
    OP_MOV = 0x13,
    OP_NOP = 0x90
} opcode_t;

typedef struct {     
   uint8_t condition;            // Bits 31-28 (4 bits).
   uint8_t instruction_type;     // Bits 26-27 (2 bits).
   uint8_t immediate;            // Bit  25.
   uint8_t opcode;               // Bits 21-24 (4 bit).
   uint8_t set_condition_code;   // Bit  20.
   uint8_t rn;                   // Bits 16-19 (4 bits) src operand.
   uint8_t rd;                   // Bits 12-15 (4 bits) dst operand.
   uint16_t operand2;            // Bits 0-11 (12 bits) second operand.
} arm_instruction_t;             // Fixed 32-Bits arm instruction size. 

/* Opcode Logic declarations */
void op_load(system_t* system, arm_instruction_t arm_instruction);
void op_store(system_t* system, arm_instruction_t arm_instruction);
void op_add(system_t* system, arm_instruction_t arm_instruction);
void op_sub(system_t* system, arm_instruction_t arm_instruction);
void op_mul(system_t* system, arm_instruction_t arm_instruction);
void op_div(system_t* system, arm_instruction_t arm_instruction);
void op_xor(system_t* system, arm_instruction_t arm_instruction);
void op_or(system_t* system, arm_instruction_t arm_instruction);
void op_and(system_t* system, arm_instruction_t arm_instruction);
void op_shr(system_t* system, arm_instruction_t arm_instruction);
void op_shl(system_t* system, arm_instruction_t arm_instruction);
void op_jz(system_t* system, arm_instruction_t arm_instruction);
void op_jnz(system_t* system, arm_instruction_t arm_instruction);
void op_jmp(system_t* system, arm_instruction_t arm_instruction);
void op_cmp(system_t* system, arm_instruction_t arm_instruction);
void op_push(system_t* system, arm_instruction_t arm_instruction);
void op_pop(system_t* system, arm_instruction_t arm_instruction);
void op_hlt(system_t* system, arm_instruction_t arm_instruction);
void op_mov(system_t* system, arm_instruction_t arm_instruction);
void op_nop(system_t* system, arm_instruction_t arm_instruction);

/* Opcodes handler type */
typedef status_t (*opcode_handler_t)(system_t*, arm_instruction_t);

/* Opcodes handler declaration */
extern const opcode_handler_t opcodes_table[ARM_OPCODES_COUNT];
