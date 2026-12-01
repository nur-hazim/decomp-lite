#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

static int last_n = 0;
static int last_low = 0;
static int last_high = 0;

int dsplint(double *xa, double *ya, double *y2a, int n, double x, double *y)
{
    int low, high;

    if (last_n == n) {
        if (x >= xa[last_low - 1]) {
            low = last_low;
            high = last_high;
            if (high <= n && x >= xa[high - 1]) {
                low = high;
                high = n;
                while (high < n && x >= xa[high]) {
                    high++;
                }
                if (high < n) {
                    high++;
                } else {
                    high = n;
                }
                if (low < n && x >= xa[low]) {
                    // This part is handled by the binary search if needed
                }
            }
        } else if (x < xa[last_low - 1]) {
            low = 1;
            high = last_low;
        } else {
            low = 1;
            high = n;
        }
    } else {
        low = 1;
        high = n;
        last_n = n;
    }

    if (x < xa[0]) {
        last_low = 1;
        last_high = 2;
        return 1;
    }
    if (x > xa[n - 1]) {
        last_low = n;
        last_high = n + 1;
        return 2;
    }

    while (high - low > 1) {
        int mid = (low + high) / 2;
        if (xa[mid - 1] <= x) {
            low = mid;
        } else {
            high = mid;
        }
    }

    last_low = low;
    last_high = high;

    double x_low = xa[low - 1];
    double x_high = xa[high - 1];
    double h = x_high - x_low;

    if (h <= 0.0) {
        return 3;
    }

    double t = (x - x_low) / h;
    double t2 = 1.0 - t;

    // Cubic spline interpolation formula:
    // y = (1-t)^3 * y_low + t^3 * y_high + 3(1-t)^2 * t * (y_low + h * y2_low) ... 
    // Standard form: y = (1-t)ya[low] + t*ya[high] + h^2 * [ (t^3 - t)*y2[low] + ((1-t)^3 - (1-t))*y2[high] ] / 6
    // Note: y2a usually stores the second derivative.
    
    double term1 = (t2 * t2 * t2 - t2) * y2a[low - 1];
    double term2 = (t * t * t - t) * y2a[high - 1];
    
    *y = t2 * ya[low - 1] + t * ya[high - 1] + (h * h / 6.0) * (term1 + term2);

    return 0;
}
