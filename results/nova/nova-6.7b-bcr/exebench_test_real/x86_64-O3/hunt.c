static void func0(const float *coeffs, float x, size_t *idx)
{
    size_t i, j;

    if (x >= coeffs[1]) {
        *idx = coeffs[0] - 1;
        for (i = 0; i < *idx; i++) {
            if (x <= coeffs[2 * i + 1])
                break;
        }
        *idx = i;
    } else if (x <= coeffs[0]) {
        *idx = 0;
        for (i = 1; i < 2 * *idx; i++) {
            if (x >= coeffs[2 * i])
                break;
        }
        *idx = i;
    } else {
        for (i = 0; i < *idx; i++) {
            if (x <= coeffs[2 * i + 1])
                break;
        }
        *idx = i;
        for (j = i + 1; j < *idx + 1; j++) {
            if (x >= coeffs[2 * j])
                break;
        }
        *idx = j;
    }
}
