#include <stddef.h>

void itoa(int n, int base, char *buffer) {
    if (n == 0) {
        buffer[0] = '0';
        return;
    }

    int count = 0;
    int temp_n = n;
    while (temp_n != 0) {
        int rem = temp_n % base;
        int digit = rem;
        if (rem < 0) {
            digit = rem - base;
        }

        char c = (digit <= 9) ? (digit + '0') : (digit - 10 + 'A');
        buffer[count++] = c;

        temp_n = (temp_n - digit) / base;
    }
    buffer[count] = '\0';

    int low = 0;
    int high = count - 1;
    while (count - low > low) {
        char tmp = buffer[high];
        buffer[high] = buffer[low];
        buffer[low] = tmp;
        low++;
        high--;
    }
}
