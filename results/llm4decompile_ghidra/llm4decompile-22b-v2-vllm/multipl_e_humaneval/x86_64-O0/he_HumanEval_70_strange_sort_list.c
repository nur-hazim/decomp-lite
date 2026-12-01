wavelet_t FUN_00101159(wavelet_t *input, size_t size)
{
    wavelet_t *temp = NULL;
    wavelet_t *output = {0};
    size_t i, j, k, min;
    wavelet_t swap;

    if (size == 0) return output;

    if ((temp = (wavelet_t *)malloc(size * sizeof(wavelet_t))) == NULL) {
        return output;
    }

    memcpy(temp, input, size * sizeof(wavelet_t));

    for (i = 0; i < size - 1; i++) {
        min = i;
        for (j = i + 1; j < size; j++) {
            if (temp[min].energy > temp[j].energy) {
                min = j;
            }
        }
        swap = temp[min];
        temp[min] = temp[i];
        temp[i] = swap;
    }

    if ((output.data = (wavelet_t *)malloc(size * sizeof(wavelet_t))) == NULL) {
        free(temp);
        return output;
    }

    output.size = size;
    j = 0;
    k = size - 1;

    for (i = 0; i < size; i++) {
        if (i % 2 == 0) {
            output.data[i] = temp[j];
            j++;
        } else {
            output.data[i] = temp[k];
            k--;
        }
    }

    free(temp);

    return output;
}
