#include <stdint.h>

void calculate_hsv(int *hue, int r, int g, int b, int *saturation, int *value) {
    int max_val = r;
    if (g > max_val) max_val = g;
    if (b > max_val) max_val = b;

    int min_val = r;
    if (g < min_val) min_val = g;
    if (b < min_val) min_val = b;

    int range = max_val - min_val;

    if (max_val == 0) {
        *hue = 0;
        *saturation = 0;
        *value = 0;
        return;
    }

    if (range == 0) {
        *hue = 0;
    } else {
        int v;
        if (max_val == r) {
            v = (g - b) * 600 / range;
        } else if (max_val == g) {
            v = (b - r) * 600 / range + 1200;
        } else {
            v = (r - g) * 600 / range + 2400;
        }

        while (v < 0) {
            v += 3600;
        }
        while (v > 3599) {
            v -= 3600;
        }
        *hue = v;
    }

    *saturation = (range * 255) / max_val;
    *value = max_val;
}
