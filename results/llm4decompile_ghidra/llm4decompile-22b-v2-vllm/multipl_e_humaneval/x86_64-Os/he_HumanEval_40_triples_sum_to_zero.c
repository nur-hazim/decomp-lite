int threeSum(int* nums, size_t numsSize) {
    if (numsSize < 3) {
        return 0;
    }

    int* n = malloc(numsSize * sizeof(int));
    if (n == NULL) {
        return 0;
    }
    n = __memcpy_chk(n, nums, numsSize * sizeof(int), numsSize * sizeof(int));

    size_t i, j, k;
    int found = 0;
    int tmp;


    for (i = 0; i < numsSize; ++i) {
        for (j = i + 1; j < numsSize; ++j) {
            if (n[i] > n[j]) {
                tmp = n[i];
                n[i] = n[j];
                n[j] = tmp;
            }
        }
    }


    for (i = 0; i < numsSize - 2; ++i) {
        if (i > 0 && n[i] == n[i - 1]) {
            continue;
        }

        j = i + 1;
        k = numsSize - 1;
        while (j < k) {
            tmp = n[i] + n[j] + n[k];
            if (tmp == 0) {
                found = 1;
                break;
            }
            else if (tmp < 0) {
                ++j;
            }
            else {
                --k;
            }
        }

        if (found) {
            break;
        }
    }

    free(n);

    return found;
}
