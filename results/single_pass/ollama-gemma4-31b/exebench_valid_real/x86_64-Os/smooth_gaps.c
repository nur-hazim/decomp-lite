#include <stddef.h>

typedef struct {
    unsigned char padding[108];
    float val1;
    float val2;
    float val3;
    unsigned char padding2[256 - 108 - 12];
} Element;

void apply_smoothing_filter(Element *data, int n, int m, float scalar) {
    int radius = (m - 1) / 2;
    float count_f = (float)(2 * radius + 1);
    double weight_complement = 1.0 - (double)scalar;

    for (int j = radius; j < n - radius; ++j) {
        float sum1 = 0.0f;
        float sum2 = 0.0f;
        float sum3 = 0.0f;

        for (int i = j - radius; i <= j + radius; ++i) {
            sum1 += data[i].val1 * scalar;
            sum2 += data[i].val2 * scalar;
            sum3 += data[i].val3 * scalar;
        }

        double avg1 = (double)(sum1 / count_f);
        double avg2 = (double)(sum2 / count_f);
        double avg3 = (double)(sum3 / count_f);

        data[j].val1 = (float)((double)data[j].val1 * weight_complement + avg1);
        data[j].val2 = (float)((double)data[j].val2 * weight_complement + avg2);
        data[j].val3 = (float)((double)data[j].val3 * weight_complement + avg3);
    }
}
