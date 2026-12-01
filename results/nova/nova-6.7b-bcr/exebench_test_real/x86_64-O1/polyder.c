void func0(float *vect) {
    int i;
    for (i = 0; i < N; i++)
        vect[i] = i * vect[i];
    vect[28] = 0.;
}
