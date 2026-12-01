void func0(float *y, int offset, int N, float a) {
    int i;
    float sum_x, sum_y, sum_xy;

    if (N % 2 == 0)
        N--;

    for (i = N / 2; i < offset + N / 2; i++) {
        sum_x = sum_y = sum_xy = 0;
        for (int j = -N / 2; j < N / 2; j++) {
            sum_x += y[i + j];
            sum_y += y[i + j];
            sum_xy += y[i + j] * y[i + j];
        }
        sum_x /= N;
        sum_y /= N;
        sum_xy /= N;

        y[i] = sum_x + a * (sum_y - sum_x);
        y[i + N / 2] = sum_y + a * (sum_x - sum_y);
    }
}
