#include <stdlib.h>

void adjust_values(int *p1, int *p2, int v1, int v2, int min_val, int max_val) {
    int d1 = abs(*p1 - v1);
    int d2 = abs(*p2 - v2);
    int delta = (d1 > d2 ? d1 : d2) + 1;

    if (v1 > min_val) {
        if (v2 > max_val) {
            int dist1 = v1 - min_val;
            int dist2 = v2 - max_val;
            if (dist1 <= dist2) {
                int adj = ((dist2 - 1) / 2 + dist1 * delta) / dist2;
                v1 += adj;
                *p1 = v1;
                *p2 = v2 - delta;
            } else {
                int adj = ((dist1 - 1) / 2 + dist2 * delta) / dist1;
                v2 -= adj;
                *p2 = v2;
                *p1 = v1 - delta;
            }
        } else {
            int dist1 = v1 - min_val;
            int dist2 = max_val - v2;
            if (dist1 <= dist2) {
                int adj = ((dist1 - 1) / 2 + dist2 * delta) / dist1;
                v2 += adj;
                *p2 = v2;
                *p1 = v1 - delta;
            } else {
                int adj = ((dist2 - 1) / 2 + dist1 * delta) / dist2;
                v1 -= adj;
                *p1 = v1;
                *p2 = v2 + delta;
            }
        }
    } else {
        if (v2 > max_val) {
            int dist1 = min_val - v1;
            int dist2 = v2 - max_val;
            if (dist1 <= dist2) {
                int adj = ((dist2 - 1) / 2 + dist1 * delta) / dist2;
                v1 += adj;
                *p1 = v1;
                *p2 = v2 - delta;
            } else {
                int adj = ((dist1 - 1) / 2 + dist2 * delta) / dist1;
                v2 -= adj;
                *p2 = v2;
                *p1 = v1 - delta;
            }
        } else {
            int dist1 = min_val - v1;
            int dist2 = max_val - v2;
            if (dist1 == 0 && dist2 == 0) return;
            if (dist1 <= dist2) {
                int adj = ((dist2 - 1) / 2 + dist1 * delta) / dist2;
                v1 += adj;
                *p1 = v1;
                *p2 = v2 + delta;
            } else {
                int adj = ((dist1 - 1) / 2 + dist2 * delta) / dist1;
                v2 += adj;
                *p2 = v2;
                *p1 = v1 + delta;
            }
        }
    }
}
