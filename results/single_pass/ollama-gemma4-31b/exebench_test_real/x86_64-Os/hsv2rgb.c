#include <stdint.h>

void calculate_weights(int t, int w1, int w2, int *out1, int *out2, int *out3) {
    while (t < 0) {
        t += 3600;
    }
    while (t > 3599) {
        t -= 3600;
    }

    if (w1 == 0) {
        *out1 = w2;
        *out2 = w2;
        *out3 = w2;
        return;
    }

    int m = t / 600;
    int rem = t % 600;

    int val1 = ((255 - w1) * w2) / 255;
    int val2 = ((153000 - rem * w1) * w2) / 153000;
    int val3 = ((153000 - (600 - rem) * w1) * w2) / 153000;

    if (m == 1) {
        *out1 = val2;
        *out2 = w2;
        *out3 = val1;
    } else if (m == 2) {
        *out1 = val1;
        *out2 = w2;
        *out3 = val3;
    } else if (m == 3) {
        *out1 = val1;
        *out2 = val2;
        *out3 = w2;
    } else if (m == 4) {
        *out1 = val3;
        *out2 = val1;
        *out3 = w2;
    } else if (m == 5) {
        *out1 = w2;
        *out2 = val1;
        *out3 = val2;
    } else {
        *out1 = w2;
        *out2 = val3;
        *out3 = val1;
    }
}
