#include <stdint.h>

typedef uint32_t uint;

void multiply(int factor1, int factor2, uint *prod)
{
    long long product = (long long)factor1 * factor2;
    prod[0] = (uint)(product & 0xFFFFFFFF);
    prod[1] = (uint)((product >> 32) & 0xFFFFFFFF);
}
