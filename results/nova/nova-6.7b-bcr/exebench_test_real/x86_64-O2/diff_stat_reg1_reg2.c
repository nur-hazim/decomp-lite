float func0(int *map, float *pop, int x, int y, int w, int h, float a,
               float b) {
    int i, j;
    float d, sum = 0, num = 0;
    for (i = 0; i < w; i++) {
        for (j = 0; j < h; j++) {
            if (map[i * w + j] == 1 && i >= 0 && i < w && j >= 0 && j < h &&
                map[(i + 1) * w + j] == 2) {
                d = (pop[i * w + j] - pop[(i + 1) * w + j]) *
                    (pop[i * w + j] - pop[(i + 1) * w + j]);
                sum += d;
                num++;
            }
        }
    }
    if (num == 0)
        return 0;
    return sum / num;
}
