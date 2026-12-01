#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

int init_gap_qual_window(int *window, char *quals, int seq_len)
{
    int i;
    int window_idx = 4;
    int count = 0;

    window[0] = -1;
    window[1] = -1;
    window[2] = -1;
    window[3] = -1;

    for (i = 0; i < seq_len; i++) {
        if (quals[i] == ' ') {
            continue;
        }
        window[window_idx++] = (int)(unsigned char)quals[i];
        count++;
        if (count == 4) {
            return 3;
        }
    }

    while (count < 4 && window_idx < 32) {
        window[window_idx++] = -1;
        count++;
    }

    return 3;
}
