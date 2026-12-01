void func0(double wh[], double *sum, double *avg) {
    int i;
    *sum = 0;
    for (i = 0; i < WSIZE; i++)
        *sum += wh[i];
    *avg = *sum / WSIZE;
}
