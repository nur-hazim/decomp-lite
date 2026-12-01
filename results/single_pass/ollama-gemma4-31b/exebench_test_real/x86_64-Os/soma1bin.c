#include <stddef.h>

void process_array(int *arr, int n) {
    int flag = 1;
    for (int i = 0; i < n; i++) {
        if (flag == 1) {
            if (arr[i] == 0) {
                arr[i] = 1;
                flag = 0;
            } else if (arr[i] == 1) {
                arr[i] = 0;
            }
        }
    }
}
