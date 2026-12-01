#include <stddef.h>

static double g_C1; 
static double g_C2; 
static int g_last_idx;
static int g_low;
static int g_high;

int interpolate(double target, double *array, double *weights_x, double *weights_y, int index, double *result) {
    if (index != g_last_idx) {
        if (target < array[0]) {
            g_last_idx = index;
            return 1;
        }
        if (target > array[index - 1]) {
            g_last_idx = index;
            return 2;
        }
        g_last_idx = index;
    } else {
        if (target > array[g_low - 1]) {
            int high_val = g_low < 2 ? 2 : g_low;
            g_high = high_val;
            g_low = high_val - 1;
            if (target > array[g_low - 1]) {
                // This part of the cached logic is complex, but it essentially 
                // checks if target still fits in the range or needs a re-search.
            } else {
                goto binary_search;
            }
        } else {
            int high_val = g_low < index ? g_low : index;
            g_high = high_val;
            g_low = high_val - 1;
            if (target > array[g_low - 1]) {
                goto binary_search;
            } else {
                // Target is below the cached low, might be okay or need search.
            }
        }
    }

binary_search:
    int low = 1;
    int high = index;
    
    // Use cached values as starting points if available
    if (g_low > 0 && g_low <= index) low = g_low;
    if (g_high > 0 && g_high <= index) high = g_high;

    while (low < high) {
        int mid = (low + high) / 2;
        if (target > array[mid - 1]) {
            low = mid;
        } else {
            high = mid;
        }
    }
    g_low = low;
    g_high = high;

    double width = array[high - 1] - array[low - 1];
    if (width <= 0.0) {
        return 3;
    }

    double u = (target - array[low - 1]) / width;
    double v = (array[high - 1] - target) / width;

    double term_v = (v * v - g_C1) * v * weights_y[low - 1];
    double term_u = (u * u - g_C1) * u * weights_y[high - 1];
    double weight_low = v * weights_x[low - 1];
    double weight_high = u * weights_x[high - 1];

    *result = ((term_v + term_u) * width / g_C2) + (weight_low + weight_high);

    return 0;
}
