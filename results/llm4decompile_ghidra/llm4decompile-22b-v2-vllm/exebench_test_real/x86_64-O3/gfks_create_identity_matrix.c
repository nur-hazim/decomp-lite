void FUN_00101160(float *A)
{
    int i;
    for (i = 0; i < 16; i++) {
        A[i] = 0.0f;
    }
    for (i = 0; i < 4; i++) {
        A[4 * i + i] = 1.0f;
    }
}
