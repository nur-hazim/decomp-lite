int av_median_int(int *array, int nb_elements, double *median)
{
    int i, j, k;
    double tmp;

    if (!nb_elements)
        return 0;

    for (i = 0; i < nb_elements; i++) {
        for (j = i + 1; j < nb_elements; j++) {
            if (array[i] > array[j]) {
                tmp = array[i];
                array[i] = array[j];
                array[j] = tmp;
            }
        }
    }

    k = (nb_elements - 1) / 2;
    *median = (nb_elements & 1) ? array[k] : (array[k] + array[k + 1]) / 2.0;

    return 0;
}
