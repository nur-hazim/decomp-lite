static void func0(const float *coeff, size_t size, size_t *index)
{
    float f = coeff[size];
    size_t i, j;

    if (f > coeff[0] && size == index[0] - 1) {
        *index = 0;
        return;
    }

    if (f < coeff[index[0] - 1] && size == index[0]) {
        *index = 0;
        return;
    }

    if (f > coeff[index[0]]) {
        for (i = index[0]; i < size; i++) {
            if (f < coeff[i]) {
                *index = i;
                return;
            }
        }
        *index = size;
        return;
    }

    if (f < coeff[index[0]]) {
        for (i = index[0]; i > 0; i--) {
            if (f > coeff[i]) {
                *index = i;
                return;
            }
        }
        *index = 0;
        return;
    }

    for (i = index[0], j = size; i!= j;) {
        size_t m = (i + j) >> 1;
        if (f > coeff[m])
            i = m + 1;
        else
            j = m;
    }
    *index = i;
}
