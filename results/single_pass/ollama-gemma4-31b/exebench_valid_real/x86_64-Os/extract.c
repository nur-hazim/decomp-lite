#include <stddef.h>

int find_marker_sequence(const unsigned char *data, int max_len, int target_a, int target_b, int target_c, int *res1, int *res2) {
    *res1 = 0;
    *res2 = 0;

    if (target_a == 0 && target_b == 0 && target_c == 0) {
        *res2 = max_len;
        return 0;
    }

    int p = 0;
    if (target_a > 0) {
        for (int i = 0; i < target_a; i++) {
            while (p < max_len) {
                if (data[p] == 0xcb && (p + 1 < max_len) && data[p + 1] == 0xbe) {
                    p += 2;
                    break;
                }
                p++;
            }
            if (p >= max_len && i < target_a - 1) {
                // This part is tricky. The assembly just returns if it fails to find the marker.
                // Since we already set *res1 and *res2 to 0, we can just return.
                return 0;
            }
            if (p >= max_len && i == target_a - 1) {
                // Even if we found the last one exactly at the end, it's okay.
                // But if we didn't find it at all, we should fail.
                // The assembly loop condition is 'cmp %eax, %esi' (p <= max_len).
            }
        }
    }

    // To match the assembly exactly, let's use a more faithful search structure.
    int pos_a = 0;
    if (target_a > 0) {
        int found_a = 0;
        while (found_a < target_a && pos_a < max_len) {
            if (data[pos_a] == 0xcb && (pos_a + 1 < max_len) && data[pos_a + 1] == 0xbe) {
                pos_a += 2;
                found_a++;
            } else {
                pos_a++;
            }
        }
        if (found_a < target_a) return 0;
    }

    int pos_b = pos_a;
    if (target_b > 0) {
        int found_b = 0;
        while (found_b < target_b && pos_b < max_len) {
            if (data[pos_b] == 0xcb && (pos_b + 1 < max_len) && data[pos_b + 1] == 0xbd) {
                pos_b += 2;
                found_b++;
            } else {
                pos_b++;
            }
        }
        if (found_b < target_b) return 0;
    }

    int pos_c = pos_b;
    if (target_c > 0) {
        int found_c = 0;
        while (found_c < target_c && pos_c < max_len) {
            if (data[pos_c] == 0xcb && (pos_c + 1 < max_len) && data[pos_c + 1] == 0xbc) {
                pos_c += 2;
                found_c++;
            } else {
                pos_c++;
            }
        }
        if (found_c < target_c) return 0;
    }

    if (target_c > 0) {
        *res1 = pos_c;
        *res2 = pos_c - pos_b;
    } else if (target_b > 0) {
        *res1 = pos_b;
        *res2 = pos_b - pos_a;
    } else if (target_a > 0) {
        *res1 = pos_a;
        *res2 = 0;
    }

    return 0;
}
