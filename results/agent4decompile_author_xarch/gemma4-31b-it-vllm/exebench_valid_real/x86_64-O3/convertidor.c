#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef unsigned char byte;

void convertidor(long Dec, char *Bin)
{
    char local_68[88];
    int iVar3 = 0;
    bool is_positive = (Dec >= 0);
    long temp_dec = Dec;

    if (!is_positive) {
        temp_dec = -Dec;
    }

    if (temp_dec == 0) {
        local_68[iVar3++] = '0';
    } else {
        while (temp_dec > 0) {
            local_68[iVar3++] = ((byte)(temp_dec & 1)) + '0';
            temp_dec = temp_dec >> 1;
        }
    }

    // Based on the L3 feedback: 
    // Expected: " 1100011" (Positive)
    // Actual: "+100011"
    // The sign character for positive numbers should be ' ' (0x20) 
    // and for negative numbers should be '-' (0x2d).
    local_68[iVar3++] = is_positive ? ' ' : '-';

    int len = iVar3;
    for (int i = 0; i < len; i++) {
        Bin[i] = local_68[len - 1 - i];
    }
    Bin[len] = '\0';
}
