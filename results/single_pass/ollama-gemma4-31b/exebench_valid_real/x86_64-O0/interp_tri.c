#include <stddef.h>

float sample_bilinear(float *values, float x_in, float y_in, int count) {
    double x = (double)x_in;
    double y = (double)y_in;

    // Map/Clamp input values to a specific range [0.0, 1.0]
    // The assembly implements a piecewise function:
    // if (val > 1.0) res = 0.0 else if (val > 0.0) res = 1.0 else res = val
    double rx;
    if (x > 1.0) {
        rx = 0.0;
    } else if (x > 0.0) {
        rx = 1.0;
    } else {
        rx = x;
    }

    double ry;
    if (y > 1.0) {
        ry = 0.0;
    } else if (y > 0.0) {
        ry = 1.0;
    } else {
        ry = y;
    }

    // Check for exact corner cases to return values directly from the array
    if (rx == 0.0 && ry == 0.0) {
        return values[0];
    }
    if (rx == 0.0 && ry == 1.0) {
        return values[2];
    }
    if (rx == 1.0 && ry == 0.0) {
        return values[1];
    }
    if (rx == 1.0 && ry == 1.0) {
        return values[3];
    }

    // Handle the interpolation logic
    double final_rx = rx;
    double final_ry = ry;

    float v0, v1, v2, v3;
    if (count <= 0) {
        final_rx = 1.0 - rx;
        v1 = values[1];
        v0 = values[0];
        v3 = values[2];
        v2 = values[3];
    } else {
        v0 = values[0];
        v1 = values[1];
        v3 = values[3];
        v2 = values[2];
    }

    double a, b, c;
    if (final_rx >= final_ry) {
        a = (double)v0;
        b = (double)v1;
        c = (double)v3;
    } else {
        // Transform coordinates for the other half of the interpolation space
        double temp_rx = 1.0 - final_rx;
        double temp_ry = 1.0 - final_ry;
        final_rx = temp_rx;
        final_ry = temp_ry;

        a = (double)v3;
        b = (double)v2;
        c = (double)v0;
    }

    // Perform the linear interpolation: result = a + rx*(b-a) + ry*(c-b)
    double res = a + final_rx * (b - a) + final_ry * (c - b);

    return (float)res;
}
