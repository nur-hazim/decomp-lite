void FUN_0010114e(double *arg, int *arg_0, int *arg_1) {
    int i, j, k, index, index_0, index_1;
    int array[*arg_0];
    for (i = 0; i < *arg_0; i++) {
        index = i;
        for (j = 0; j < k; j++)
            if (array[j] == index)
                index++;
        for (j = i + 1; j < *arg_0; j++) {
            index_0 = j;
            for (index_1 = 0; index_1 < k; index_1++)
                if (array[index_1] == index_0)
                    index_0++;
            if (arg[index] - arg[index_0] >= 0.) {
                if (arg[index] - arg[index_0] == 0.) {
                    array[k] = index_0;
                    k++;
                    *arg_1 = *arg_1 - 1;
                }
            }
        }
    }
}
