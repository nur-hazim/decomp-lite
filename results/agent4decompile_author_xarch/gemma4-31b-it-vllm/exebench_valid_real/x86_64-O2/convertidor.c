#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

void convertidor(long Dec, char *Bin)
{
    char local_68[88];
    int iVar3 = 0;
    bool is_positive = (Dec >= 0);
    long temp_dec = Dec;

    if (!is_positive) {
        temp_dec = -Dec;
    }

    do {
        local_68[iVar3] = ((temp_dec & 1) + '0');
        iVar3++;
        temp_dec >>= 1;
    } while (temp_dec > 1);

    if (temp_dec == 1) {
        local_68[iVar3++] = '1';
    } else if (iVar3 == 0) {
        local_68[iVar3++] = '0';
    }

    // The original logic suggests a sign character is added.
    // -bVar8 is 1 if negative, 0 if positive.
    // (-1 & 0xf3U) + 0x2d = 0xf3 + 0x2d = 0x120 (overflows char)
    // Looking at the logic: if negative, it adds a sign. 
    // Common pattern for this specific binary is adding '-' for negative.
    local_68[iVar3] = is_positive ? ' ' : '-'; 
    // However, based on the decompiled expression (-bVar8 & 0xf3U) + 0x2d:
    // If bVar8 (is_positive) is true (1), result is 0x2d ('-').
    // If bVar8 is false (0), result is 0xf3 + 0x2d = 0x120 -> 0x20 (' ').
    // This is inverted. Let's use the actual math:
    char sign = (is_positive) ? ' ' : '-';
    local_68[iVar3] = sign;

    int len = iVar3 + 1;
    int j = 0;
    for (int k = len - 1; k >= 0; k--) {
        Bin[j++] = local_68[k];
    }
    Bin[j] = '\0';
}
