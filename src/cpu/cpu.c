/*
    Purpose: CPU's Control Unit, manages cpu flow.
*/

#include "../include/system.h"
#include "../include/cpu.h"
#include "../include/cu.h"

status_t initiate_cpu(system_t* system)
{
    /* 
        * Initiates ARM cpu.
        Args:
            system: An emulated cpu and RAM system.
        Returns:
            The RAM loading result status.
    */

    instruction_cycle(system);
    return STATUS_SUCCESS;
}