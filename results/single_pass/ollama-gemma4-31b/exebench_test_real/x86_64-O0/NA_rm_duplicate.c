#include <stddef.h>

long remove_duplicates(long *arr, long n) {
    long i;
    long j = 1;
    long k = n - 1;

    while (j <= k) {
        i = 0;
        int is_duplicate = 0;
        while (i < j) {
            if (arr[i] == arr[j]) {
                is_duplicate = 1;
                break;
            }
            i++;
        }

        if (is_duplicate) {
            arr[j] = arr[k];
            k--;
        } else {
            j++;
        }
    }

    return j;
}
