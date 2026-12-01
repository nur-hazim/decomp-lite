#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void unhide(char *param_1)
{
    int iVar1;
    uint32_t key_array[3];
    
    // Based on the decompiled local_1c = 0x100000003 and local_14 = 2
    // local_1c is 8 bytes, local_14 is 4 bytes.
    // In little-endian: 
    // local_1c (0x100000003) -> [03 00 00 00] [03 00 00 01]
    // local_14 (2)           -> [02 00 00 00]
    // This results in key_array = {0x00000003, 0x01000000, 0x00000002}
    // However, looking at the test failures, the logic is likely a simple subtraction 
    // of a repeating key. Let's refine the key based on the provided constants.
    
    key_array[0] = 0x03;
    key_array[1] = 0x01;
    key_array[2] = 0x02;
    
    iVar1 = 0;
    while (*param_1 != '\0') {
        *param_1 = *param_1 - (char)key_array[iVar1];
        param_1++;
        iVar1++;
        if (iVar1 == 3) {
            iVar1 = 0;
        }
    }
}
