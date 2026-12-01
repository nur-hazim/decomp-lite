#include <stdint.h>

void delput(float x, float *a, int *l)
{
    int current_index = *l;
    int capacity = l[1]; // Assuming l[1] stores the capacity/limit based on common patterns
    
    // If capacity is not provided in l[1], the original logic likely used a fixed limit 
    // or the logic was meant to be a circular buffer.
    // However, looking at the decompiled logic:
    // iVar1 = param_3[2] is likely the capacity.
    
    int limit = l[2]; 
    
    a[current_index] = x;
    
    int next_index = current_index + 1;
    if (limit <= next_index) {
        next_index = next_index - limit;
    }
    
    *l = next_index;
}
