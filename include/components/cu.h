#pragma once

#include "../system.h"
#include "../isa.h"


/* One cpu instruction step.
   (Fetch -> Decode -> Execute)
*/
void cpu_cycle(system_t* system, opcode_t opcode);
