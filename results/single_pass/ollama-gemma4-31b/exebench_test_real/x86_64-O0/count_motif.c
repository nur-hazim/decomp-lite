#include <stddef.h>

void process_range(int *data, int max_index, int start_index, int min_val, int max_val, int *results) {
    int count = 0;
    int i = start_index;
    int val = data[i];

    while (val < max_val) {
        if (val < min_val) {
            start_index++;
        } else {
            count++;
        }
        
        i++;
        if (i <= max_index) {
            val = data[i];
        } else {
            val = max_val + 1;
        }
    }

    results[0] = count;
    results[1] = start_index;
}
