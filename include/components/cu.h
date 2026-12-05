#pragma once

#include "../system.h"
#include "../opcodes.h"


/* One cpu instruction step.
   (Fetch -> Decode -> Execute)
*/
void cpu_step(system_t* system, opcode_t opcode);
