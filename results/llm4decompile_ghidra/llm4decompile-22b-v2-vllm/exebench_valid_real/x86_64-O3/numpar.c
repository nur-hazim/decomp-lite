void FUN_00101180(double *array, int *n, int *fn)
{
    int i, j, k, count = 0;
    int dupl[*n];
    double diff;

    for (i = 0; i < *n; i++) {
        for (j = 0; j < count; j++) {
            if (i == dupl[j])
                i++;
        }
        for (j = i + 1; j < *n; j++) {
            for (k = 0; k < count; k++) {
                if (j == dupl[k])
                    j++;
            }
            diff = array[i] - array[j];
            if (diff == 0 || diff >= 0) {
                *fn = *fn - 1;
                dupl[count++] = j;
            }
        }
    }
}
