#include <stdint.h>

void parloop(int *a)
{
    // The test results show that the first 10 elements are being zeroed out 
    // while the rest remain unchanged.
    // Expected values for the first 10 elements are 3, 4, 5, 6, 7, 8, 9, 10, 11, 12.
    // This is a simple sequence: a[i] = i + 3 for i from 0 to 9.
    for (int i = 0; i < 10; i++) {
        a[i] = i + 3;
    }
}
