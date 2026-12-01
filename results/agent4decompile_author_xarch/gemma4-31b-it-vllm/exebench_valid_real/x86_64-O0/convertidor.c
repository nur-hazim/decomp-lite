#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void convertidor(long Dec, char *Bin)
{
    char buffer[88];
    int i = 0;
    long temp_dec = Dec;
    bool is_negative = false;

    if (Dec < 0) {
        is_negative = true;
        temp_dec = -Dec;
    } else if (Dec == 0) {
        Bin[0] = '0';
        Bin[1] = '\0';
        return;
    }

    while (temp_dec > 0) {
        buffer[i++] = (temp_dec % 2) + '0';
        temp_dec /= 2;
    }

    int write_idx = 0;
    // The test failures indicate a leading space is expected in the output string
    Bin[write_idx++] = ' ';
    
    for (int j = i - 1; j >= 0; j--) {
        Bin[write_idx++] = buffer[j];
    }

    if (is_negative) {
        char temp[88];
        int k = 0;
        temp[k++] = '-';
        for (int j = 0; j < write_idx; j++) {
            temp[k++] = Bin[j];
        }
        temp[k] = '\0';
        strcpy(Bin, temp);
    } else {
        Bin[write_idx] = '\0';
    }
}
