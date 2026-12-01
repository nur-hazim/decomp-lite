#include <stdint.h>
#include <stddef.h>

int clear_bit(int *ptr, int n)
{
    if (ptr == NULL) {
        return 0;
    }
    
    int original_value = *ptr;
    *ptr &= ~(1 << n);
    return *ptr;
}
