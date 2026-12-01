float *func0(float *mat, float *vec) {
    int i;
    for (i = 0; i < 4; i++)
        vec[i] = mat[i * 4];
    return vec;
}
