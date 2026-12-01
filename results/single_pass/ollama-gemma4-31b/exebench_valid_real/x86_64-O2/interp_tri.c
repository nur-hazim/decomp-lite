#include <stddef.h>

float interpolate_value(float *p, float x, float y, int enable_interpolation) {
    const double MAX_VAL = 1.0;
    const double MIN_VAL = 0.0;

    double dx = (double)x;
    double dy = (double)y;

    if (dx > MAX_VAL && dy > MAX_VAL) {
        return p[0];
    }

    if (dx > MAX_VAL) {
        if (dy > MIN_VAL) {
            if (dy <= MAX_VAL) {
                if (!enable_interpolation) {
                    return p[1]; 
                }
                double t = (MAX_VAL - dy) / (MAX_VAL - MIN_VAL);
                double v0 = (double)p[0];
                double v2 = (double)p[2];
                double v3 = (double)p[3];
                return (float)((v0 - v2) * t + v2);
            } else {
                return p[0];
            }
        } else {
            return p[2];
        }
    }

    if (dx <= MAX_VAL) {
        if (dx > MIN_VAL) {
            if (dy <= MIN_VAL) {
                if (!enable_interpolation) {
                    return p[3];
                }
                double t = (MAX_VAL - dx) / (MAX_VAL - MIN_VAL);
                double v0 = (double)p[0];
                double v1 = (double)p[1];
                double v2 = (double)p[2];
                double v3 = (double)p[3];
                return (float)((v0 - v1) * t + v1);
            } else if (dy > MAX_VAL) {
                return p[1];
            } else {
                if (!enable_interpolation) {
                    return p[2];
                }
                double tx = (MAX_VAL - dx) / (MAX_VAL - MIN_VAL);
                double ty = (MAX_VAL - dy) / (MAX_VAL - MIN_VAL);
                double v0 = (double)p[0];
                double v1 = (double)p[1];
                double v2 = (double)p[2];
                double v3 = (double)p[3];

                double lerp_x1 = (v0 - v2) * ty + v2;
                double lerp_x2 = (v1 - v3) * ty + v3;
                return (float)((lerp_x1 - lerp_x2) * tx + lerp_x2);
            }
        } else {
            if (dy > MAX_VAL) {
                return p[1];
            } else if (dy <= MIN_VAL) {
                return p[3];
            } else {
                if (!enable_interpolation) {
                    return p[2];
                }
                double ty = (MAX_VAL - dy) / (MAX_VAL - MIN_VAL);
                double v0 = (double)p[0];
                double v1 = (double)p[1];
                double v2 = (double)p[2];
                double v3 = (double)p[3];
                return (float)((v2 - v3) * ty + v3);
            }
        }
    }

    return 0.0f;
}
