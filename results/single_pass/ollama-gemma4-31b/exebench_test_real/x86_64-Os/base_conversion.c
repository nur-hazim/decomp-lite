#include <stddef.h>

void itoa_base(int value, int base, char *buffer) {
    if (value == 0) {
        buffer[0] = '0';
        buffer[1] = '\0';
        return;
    }

    int i = 0;
    int temp_val = value;
    while (temp_val != 0) {
        int rem = temp_val % base;
        if (rem < 0) {
            rem -= base;
        }
        
        char c = (rem > 9) ? (rem + '7') : (rem + '0');
        buffer[i++] = c;

        temp_val = (temp_val - rem) / base;
    }
    buffer[i] = '\0';

    int left = 0;
    int right = i - 1;
    while (left < right) {
        char temp = buffer[left];
        buffer[left] = buffer[right];
        buffer[right] = temp;
        left++;
        right--;
    }
}
