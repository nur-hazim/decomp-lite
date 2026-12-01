struct Result find_common_sorted(const long *A, size_t An, const long *B, size_t Bn)
{
    struct Result res = { NULL, 0 };
    if (An == 0 || Bn == 0)
        return res;

    long *A_copy = malloc(An * sizeof(long));
    long *B_copy = malloc(Bn * sizeof(long));
    if (A_copy == NULL || B_copy == NULL)
        goto cleanup;

    __memcpy_chk(A_copy, A, An * sizeof(long), An * sizeof(long));
    __memcpy_chk(B_copy, B, Bn * sizeof(long), Bn * sizeof(long));


    {
        size_t gap = An;
        while (gap > 1) {
            gap = (gap * 5) / 11;
            if (gap < 1)
                gap = 1;

            for (size_t i = gap; i < An; i++) {
                long tmp = A_copy[i];
                size_t j = i;
                while (j >= gap && A_copy[j - gap] > tmp) {
                    A_copy[j] = A_copy[j - gap];
                    j -= gap;
                }
                A_copy[j] = tmp;
            }
        }
    }


    {
        size_t gap = Bn;
        while (gap > 1) {
            gap = (gap * 5) / 11;
            if (gap < 1)
                gap = 1;

            for (size_t i = gap; i < Bn; i++) {
                long tmp = B_copy[i];
                size_t j = i;
                while (j >= gap && B_copy[j - gap] > tmp) {
                    B_copy[j] = B_copy[j - gap];
                    j -= gap;
                }
                B_copy[j] = tmp;
            }
        }
    }


    {
        size_t A_i = 0;
        size_t B_i = 0;
        size_t common_n = 0;
        long *common = malloc((An < Bn ? An : Bn) * sizeof(long));
        if (common == NULL)
            goto cleanup;

        while (A_i < An && B_i < Bn) {
            if (A_copy[A_i] < B_copy[B_i]) {
                A_i++;
            } else if (A_copy[A_i] > B_copy[B_i]) {
                B_i++;
            } else {
                if (common_n == 0 || common[common_n - 1] != A_copy[A_i])
                    common[common_n++] = A_copy[A_i];
                A_i++;
                B_i++;
            }
        }

        if (common_n > 0) {
            res.arr = malloc(common_n * sizeof(long));
            if (res.arr != NULL)
                __memcpy_chk(res.arr, common, common_n * sizeof(long), common_n * sizeof(long));
        }

        free(common);
    }

cleanup:
    free(A_copy);
    free(B_copy);

    return res;
}
