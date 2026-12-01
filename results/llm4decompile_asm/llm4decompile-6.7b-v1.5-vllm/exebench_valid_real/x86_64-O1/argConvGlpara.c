void sub_10f9(float *m, float *v)
{
    int i, j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++)
            v[i * 4 + j] = m[i * 4 + j];
    }
    v[12] = v[13] = v[14] = 0.0f;
    v[15] = 1.0f;
}
