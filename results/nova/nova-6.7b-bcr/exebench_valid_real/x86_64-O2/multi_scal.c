static void func0(const double *coeff, const int *skip,
                        const int *start, const int *end,
                        const int *stride, const int *block_offset,
                        double *out, int *nonzero)
{
    int i, j, k;
    double sum = 0;

    for (i = start[1], j = block_offset[1];
         i < start[1] + stride[1];
         i++, j++) {
        for (k = start[0]; k < end[0] && k < start[1] + stride[1]; k++) {
            if (skip[i] == k)
                continue;
            sum += coeff[j * 2] * out[k];
            *nonzero = 1;
        }
    }

    out[i] = sum;
}
