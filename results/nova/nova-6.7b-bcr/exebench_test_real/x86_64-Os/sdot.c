float func0(long n, float x[], float y[], float z[], float a, float b) {
    int i;
    float sum;

    sum = 0.0;
    for (i = 0; i < n; i++)
        sum += x[i] * y[i] * z[i];
    return sum;
}
