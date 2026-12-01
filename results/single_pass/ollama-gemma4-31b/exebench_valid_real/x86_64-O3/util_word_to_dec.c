#include <stddef.h>

void uint_to_str(char *out, unsigned int n) {
    char buf[11];
    
    // Initialize buffer to "0000000000\0"
    for (int i = 0; i < 10; i++) {
        buf[i] = '0';
    }
    buf[10] = '\0';

    if (n > 0) {
        buf[9] = (n % 10) + '0';
        if (n > 9) {
            buf[8] = ((n / 10) % 10) + '0';
            if (n > 99) {
                buf[7] = ((n / 100) % 10) + '0';
                if (n > 999) {
                    buf[6] = ((n / 1000) % 10) + '0';
                    if (n > 9999) {
                        buf[5] = ((n / 10000) % 10) + '0';
                        if (n > 99999) {
                            buf[4] = ((n / 100000) % 10) + '0';
                            if (n > 999999) {
                                buf[3] = ((n / 1000000) % 10) + '0';
                                if (n > 9999999) {
                                    buf[2] = ((n / 10000000) % 10) + '0';
                                    if (n > 99999999) {
                                        buf[1] = ((n / 100000000) % 10) + '0';
                                        if (n > 999999999) {
                                            buf[0] = (n / 1000000000) + '0';
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    int i = 0;
    while (i < 10 && buf[i] == '0') {
        i++;
    }

    if (i == 10) {
        out[0] = '0';
        out[1] = '\0';
    } else {
        int j = 0;
        while (buf[i + j] != '\0') {
            out[j] = buf[i + j];
            j++;
        }
        out[j] = '\0';
    }
}
