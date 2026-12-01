#include <stdint.h>

void divide(int dividend, int divisor, int *remainder, int *quotient) {
    *quotient = dividend / divisor;
    *remainder = dividend % divisor;
}
