#include <stddef.h>

float interpolate_surface(float x, float y, float *vec, int side) {
    double dx = (double)x;
    double dy = (double)y;
    double wx, wy;
    double v0, v1, v2;

    if (dx > 1.0) {
        if (dy > 1.0) return vec[0];
        if (dy < 0.0) {
            // This path corresponds to the logic around 11e1 and 11f9
            return vec[1];
        }
    }

    if (dx < 0.0) {
        if (dy < 0.0) return vec[2];
        if (dy > 1.0) return vec[3];
    }

    if (side > 0) {
        wx = dx;
        wy = dy;
        v0 = (double)vec[0];
        v1 = (double)vec[1];
        v2 = (double)vec[3];
    } else {
        wx = 1.0 - dx;
        wy = dy;
        v0 = (double)vec[1];
        v1 = (double)vec[0];
        v2 = (double)vec[2];
    }

    if (wx < wy) {
        double temp_wx = wx;
        wx = 1.0 - wy;
        wy = 1.0 - temp_wx;
        
        double temp_v0 = v0;
        v0 = v2;
        v2 = temp_v0;
    }

    double t1 = (v1 - v0) * wx + v0;
    double t2 = (v2 - v0) * wx + v0;
    
    // The assembly calculates: ((t2 - t1) * (wy / wx)) + t1
    // Which simplifies to: (v2 - v1) * wy + (v1 - v0) * wx + v0
    double result = (v2 - v1) * wy + (v1 - v0) * wx + v0;

    return (float)result;
}
