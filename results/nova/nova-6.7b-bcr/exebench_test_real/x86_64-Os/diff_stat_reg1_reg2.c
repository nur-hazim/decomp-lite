float func0(int *map, float *points, int i, int j, float x, float y,
                 float a, float b) {
    int k, l, m, n;
    float sum = 0, sum2 = 0;
    for (k = i - 50; k <= i + 50; k++) {
        for (l = j - 50; l <= j + 50; l++) {
            m = k * 50 + l;
            n = k + l * 50;
            if (map[m] == 1 && map[n] == 1 && k >= 0 && k < i && k < N &&
                l >= 0 && l < j && l < M) {
                sum += (points[n] - points[m]) * (points[n] - points[m]);
                sum2 += a * (points[n] - points[m]) * (points[n] - points[m]);
            }
        }
    }
    if (sum2 > 0)
        return sum2 / sum;
    else
        return 1;
}
