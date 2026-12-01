void func0(float *vect) {
    int i;
    for (i = 1; i < N; i++)
        vect[i - 1] = vect[i] * vect[i - 1];
    vect[N - 1] = 0.0;
}
