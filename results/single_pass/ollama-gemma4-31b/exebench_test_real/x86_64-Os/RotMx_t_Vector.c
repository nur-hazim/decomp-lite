void matrix_vector_mul_mod(int *result, int *matrix, int *vector, int mod) {
    int sum0 = matrix[0] * vector[0] + matrix[1] * vector[1] + matrix[2] * vector[2];
    int sum1 = matrix[3] * vector[0] + matrix[4] * vector[1] + matrix[5] * vector[2];
    int sum2 = matrix[6] * vector[0] + matrix[7] * vector[1] + matrix[8] * vector[2];

    if (mod > 0) {
        int res0 = sum0 % mod;
        if (res0 < 0) res0 += mod;
        result[0] = res0;

        int res1 = sum1 % mod;
        if (res1 < 0) res1 += mod;
        result[1] = res1;

        int res2 = sum2 % mod;
        if (res2 < 0) res2 += mod;
        result[2] = res2;
    } else {
        result[0] = sum0;
        result[1] = sum1;
        result[2] = sum2;
    }
}
