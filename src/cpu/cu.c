/*
    Purpose: CPU's Control Unit, manages cpu flow.
*/

#include "stdio.h"
#include <stdint.h>

#include "../include/system.h"
#include "../include/cpu.h"
#include "../include/isa.h"
#include "../include/cu.h"

/* Opcodes handler */
// const opcode_handler_t opcode_table[ARM_OPCODES_COUNT] = {
//     [OP_LDR]  = op_load,
//     [OP_STR]  = op_store,
//     [OP_ADD]  = op_add,
//     [OP_SUB]  = op_sub,
//     [OP_MUL]  = op_mul,
//     [OP_DIV]  = op_div,
//     [OP_XOR]  = op_xor,
//     [OP_OR]   = op_or,
//     [OP_AND]  = op_and,
//     [OP_SHR]  = op_shr,
//     [OP_SHL]  = op_shl,
//     [OP_JZ]   = op_jz,
//     [OP_JNZ]  = op_jnz,
//     [OP_JMP]  = op_jmp,
//     [OP_CMP]  = op_cmp,
//     [OP_PUSH] = op_push,
//     [OP_POP]  = op_pop,
//     [OP_HLT]  = op_hlt,
//     [OP_MOV]  = op_mov,
//     [OP_NOP]  = op_nop,
// };


static uint32_t _fetch_instruction(system_t* system)
{
    /*
        * Fetch phase.
        * Extract one 4-byte little endian instruction from system RAM.
        * Forwards the instruction into the decoding phase.
        Args:
            system: An emulated cpu and ram system.
        Returns:
            An arm instruction fetched from ram.
    */
    fprintf(stdout, "[INSTRUCTION CYCLE] Fetching instruction from RAM...");

    if (system->cpu->registers[REG_PC] > (RAM_SIZE - 4))
    {
        system->cpu->halted = true;
        return 0;
    }
    
    uint32_t ram_instruction = 
        (uint32_t)system->ram[system->cpu->registers[REG_PC]++] |
        ((uint32_t)system->ram[system->cpu->registers[REG_PC]++] << 8) |
        ((uint32_t)system->ram[system->cpu->registers[REG_PC]++] << 16) |
        ((uint32_t)system->ram[system->cpu->registers[REG_PC]++] << 24);
    
    return ram_instruction;
}

static arm_instruction_t _decode_instruction(uint32_t ram_instruction)
{
    /*
        * Decode phase.
        * Decode a 4-byte arm instruction fecthed from RAM into an structured instruction object.
        Args:
            ram_instruction: A 4-byte arm instruction fetched from ram.
        Returns:
            The structured ARM object instruction.
    */
    fprintf(stdout, "[INSTRUCTION CYCLE] Decoding instruction...");

    arm_instruction_t decoded_arm_instruction = {0};

    decoded_arm_instruction.condition = (ram_instruction >> 28) & 0xF;
    decoded_arm_instruction.instruction_type = (ram_instruction >> 26) & 0x3;
    decoded_arm_instruction.immediate = (ram_instruction >> 25) & 0x1;
    decoded_arm_instruction.opcode = (ram_instruction >> 21) & 0xF;
    decoded_arm_instruction.set_condition_code = (ram_instruction >> 20) & 0x1;
    decoded_arm_instruction.rn = (ram_instruction >> 16) & 0xF;
    decoded_arm_instruction.rd = (ram_instruction >> 12) & 0xF;
    decoded_arm_instruction.operand2 = ram_instruction & 0xFFF;

    return decoded_arm_instruction;
}

static status_t _execute_instruction(system_t* system, arm_instruction_t decoded_arm_instruction)
{
    /*
        * Execute phase.
        * Executing a single instruction.
        Args:
            system: An emulated cpu and ram system.
            decoded_arm_instruction: A decoded arm instruction.
        Returns:
            The execution result status.
    */
    uint8_t opcode = decoded_arm_instruction.opcode;
    fprintf(stdout, "[INSTRUCTION CYCLE] Executing instruction with opcode: %d", opcode);

    // if (opcode >= ARM_OPCODES_COUNT)
    // {
    //     return STATUS_INVALID_OPCODE;
    // }
    // if (opcodes_table[opcode] == NULL)
    // {
    //     return STATUS_INVALID_OPCODE;
    // }

    //status_t arm_instruction_execution_status = opcodes_table[opcode](system, decoded_arm_instruction);
    //return arm_instruction_execution_status;
    return STATUS_SUCCESS; // Replace with instruction status above.
}

status_t instruction_cycle(system_t* system)
{
    /*
        * Full instruction cycle.
        * (Fetch -> Decode -> Execute).
        Args:
            system: An emulated cpu and ram system.
        Returns:
            The instruction cycle result status.
    */
    uint32_t fecthed_arm_instruction = _fetch_instruction(system);
    
    arm_instruction_t decoded_arm_instruction = _decode_instruction(fecthed_arm_instruction);

    status_t arm_instruction_execution_status = _execute_instruction(system, decoded_arm_instruction); 
    return arm_instruction_execution_status;
}