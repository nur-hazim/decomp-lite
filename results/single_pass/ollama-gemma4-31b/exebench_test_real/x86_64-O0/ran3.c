#include <stdlib.h>
#include <math.h>

typedef long long int64;

static int64 array[64];
static int global_flag = 0;
static int64 global_result = 0;
static int counter1 = 0;
static int flag1 = 0;
static int counter2 = 0;
static int flag2 = 0;
static int global_idx1 = 0;
static int global_idx2 = 0;
static int global_idx3 = 0;
static double multiplier = 0.0; // Value at address 2000

float calculate_value(int64 *ptr) {
    if (*ptr >= 0 && global_flag != 0) {
        goto final_step;
    }

    global_flag = 1;
    int64 val = *ptr;
    if (val < 0) val = -val;
    
    int64 result = (0x9a4ec86LL - val) % 1000000000LL;
    global_result = result;

    int64 count = 1;
    int64 current_res = result;
    for (int i = 1; i <= 54; ++i) {
        int idx = (21 * i) % 55;
        array[idx] = count;
        int64 next_count = current_res - count;
        if (next_count < 0) next_count += 1000000000LL;
        count = next_count;
        current_res = array[idx];
    }

    for (int i = 1; i <= 55; ++i) {
        int idx2 = ((i + 30) % 55) + 1;
        array[i] = array[i] - array[idx2];
        if (array[i] < 0) {
            array[i] += 1000000000LL;
        }
    }

final_step:
    counter1++;
    if (counter1 == 56) flag1 = 1;
    counter2++;
    if (counter2 == 56) flag2 = 1;

    int64 val1 = array[global_idx1];
    int64 val2 = array[global_idx2];
    int64 diff = val1 - val2;
    if (diff < 0) diff += 1000000000LL;

    array[global_idx3] = diff;
    *ptr = 1; // Based on assembly at 13b4: movq $0x1, (%rax)

    return (float)(diff * multiplier);
}
