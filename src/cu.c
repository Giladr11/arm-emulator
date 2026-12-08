/*
    Purpose: CPU's Control Unit, manages cpu flow.
*/

#include "../include/isa.h"

/* Opcodes handler */
const opcode_handler_t opcode_handlers[256] = {
    [OP_LOAD]  = op_load,
    [OP_STORE] = op_store,
    [OP_ADD]   = op_add,
    [OP_SUB]   = op_sub,
    [OP_MUL]   = op_mul,
    [OP_DIV]   = op_div,
    [OP_XOR]   = op_xor,
    [OP_OR]    = op_or,
    [OP_AND]   = op_and,
    [OP_SHR]   = op_shr,
    [OP_SHL]   = op_shl,
    [OP_JZ]    = op_jz,
    [OP_JNZ]   = op_jnz,
    [OP_JMP]   = op_jmp,
    [OP_CMP]   = op_cmp,
    [OP_PUSH]  = op_push,
    [OP_POP]   = op_pop,
    [OP_HLT]   = op_hlt,
    [OP_MOV]   = op_mov,
    [OP_NOP]   = op_nop,
};

/* Fetch phase*/
void fetch_instruction(system_t* system)
{
}

/* Decode phase*/
void decode_instruction(system_t* system, uint32_t instruction)
{

}

/* Execute phase*/
void execute_instruction(system_t* system, opcode_t opcode)
{

}

/* One cpu instruction step.
   (Fetch -> Decode -> Execute)
*/
void cpu_cycle(system_t* system,  opcode_t opcode)
{
    
}