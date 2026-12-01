#include <stdbool.h>
#include <math.h>

int compute_vector_metric(int n1, double *v1, int n2, double *v2, double *out) {
    double x0 = v1[0];
    double y0 = v2[0];

    bool equal;
    if (isnan(x0) || isnan(y0)) {
        equal = isnan(x0) && isnan(y0);
    } else {
        equal = (x0 == y0);
    }

    int i = 0;
    int j = 0;
    int k = 1;
    double sum = 0.0;
    double correction = 0.0;
    double current_val = 0.0;

    if (!equal) {
        current_val = y0;
        j = 0;
        k = 1;
    } else {
        current_val = x0;
        j = 1;
        k = 0;
    }

    int total_elements = n1 + n2;
    int out_idx = 0;

    while (out_idx < total_elements) {
        if (j < n1 && (k >= n2 || v1[j] < v2[k])) {
            double val = v1[j];
            double y = val - correction;
            double t = sum + y;
            correction = (t - sum) - y;
            sum = t;
            current_val = val;
            j++;
        } else if (k < n2) {
            double val = v2[k];
            double y = val - correction;
            double t = sum + y;
            correction = (t - sum) - y;
            sum = t;
            current_val = val;
            k++;
        } else if (j < n1) {
            double val = v1[j];
            double y = val - correction;
            double t = sum + y;
            correction = (t - sum) - y;
            sum = t;
            current_val = val;
            j++;
        } else {
            break;
        }

        out[out_idx] = sum;
        out_idx++;
    }

    return out_idx;
}
