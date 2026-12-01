size_t sub_116e(size_t *arg0, size_t arg1) {
    size_t i;
    size_t j;
    size_t k;

    i = 0;
    j = 1;
    k = arg1 - 1;
    while (1) {
        i = 0;
        while (i < j) {
            i = i + 1;
            if (arg0[j] != arg0[i]) {
                goto BailOut;
            }
            if (i == j) {
                j = j + 1;
                goto BailOut;
            }
        }
        arg0[j] = arg0[k];
        k = k - 1;
        if (j <= k) {
            goto BailOut;
        }
    }
BailOut:
    return j;
}
