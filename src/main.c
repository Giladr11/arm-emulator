#include <stdio.h>
#include "include/system.h"
#include "include/cpu.h"

status_t load_program(system_t *system, const char *filename)
{
    /* 
        * Loads the program into emulated RAM.
        Args:
            system: An emulated cpu and RAM system.
        Returns:
            The RAM loading result status.
    */
    FILE *file = fopen(filename, "rb");

    if (!file) {
        return STATUS_RAM_ALLOCATION_ERROR;
    }

    size_t bytes_read = fread(system->ram, 1, RAM_SIZE, file);

    if (ferror(file)) {
        fclose(file);
        return STATUS_RAM_ALLOCATION_ERROR;
    }

    int extra = fgetc(file);

    if (extra != EOF || ferror(file)) {
        fprintf(stdout, "[ERROR] Failed to load program into the emulated RAM.");
        fclose(file);
        return STATUS_RAM_ALLOCATION_ERROR;
    }

    fclose(file);

    if (bytes_read == 0)
    {
        fprintf(stdout, "[ERROR] Failed to load program into the emulated RAM. Read %d bytes", bytes_read);
        return STATUS_RAM_ALLOCATION_ERROR;
    }

    return STATUS_SUCCESS;
}

int main(int argc, char* argv[])
{
    // Extract file from argv.
    // initialize system...
    // load_program();
    // call initiate_cpu().
    fprintf(stdout, "LOADING TO RAM!!");
    return STATUS_SUCCESS;
}