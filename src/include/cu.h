#pragma once

typedef struct system_t system_t;
typedef enum status_t status_t;

/* 
 * One instruction cycle.
 * (Fetch -> Decode -> Execute)
*/
status_t instruction_cycle(system_t* system);
