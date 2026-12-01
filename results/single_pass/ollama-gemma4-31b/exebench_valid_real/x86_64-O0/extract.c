#include <stddef.h>

void sub_10f9(const char *input, int length, int limit1, int limit2, int limit3, int *res1, int *res2) {
    if (res1 == NULL || res2 == NULL) return;
    *res1 = 0;
    *res2 = 0;

    if (limit1 == 0) {
        if (limit2 != 0 || limit3 != 0) {
            limit1 = 1;
        } else {
            *res2 = length;
            return;
        }
    } else if (limit1 < 0) {
        return;
    }

    int i = 0;
    int count1 = 1;
    while (count1 < limit1) {
        i++;
        if (i >= length) break;
        if ((unsigned char)input[i] == 0xcb && (unsigned char)input[i + 1] == 0xbe) {
            i += 2;
            count1++;
        }
    }

    int j = i;
    while (j < length) {
        if ((unsigned char)input[j] == 0xcb && (unsigned char)input[j + 1] == 0xbe) {
            *res1 = i;
            *res2 = j - i;
            return;
        }
        j++;
    }

    int count2 = 1;
    while (count2 < limit2) {
        i++;
        if (i >= length) break;
        if ((unsigned char)input[i] == 0xcb && (unsigned char)input[i + 1] == 0xbd) {
            i += 2;
            count2++;
        }
    }

    int k = i;
    while (k < length) {
        if ((unsigned char)input[k] == 0xcb && (unsigned char)input[k + 1] == 0xbd) {
            *res1 = i;
            *res2 = k - i;
            return;
        }
        k++;
    }

    int count3 = 1;
    while (count3 < limit3) {
        i++;
        if (i >= length) break;
        if ((unsigned char)input[i] == 0xcb && (unsigned char)input[i + 1] == 0xbc) {
            i += 2;
            count3++;
        }
    }

    int l = i;
    while (l < length) {
        if ((unsigned char)input[l] == 0xcb && (unsigned char)input[l + 1] == 0xbc) {
            *res1 = i;
            *res2 = l - i;
            return;
        }
        l++;
    }
}
