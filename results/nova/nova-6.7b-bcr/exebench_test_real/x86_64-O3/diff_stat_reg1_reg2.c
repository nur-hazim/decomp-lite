float func0(int *map, float *points, float x, float y, int width,
                  int height, float step) {
    int i, j, k;
    float sum = 0.0;
    float d;
    float l;
    for (i = 0; i < height; i++) {
        for (j = 0; j < width; j++) {
            if (map[i * width + j] == 1) {
                l = 0.0;
                for (k = 0; k < height; k++) {
                    if (map[k * width + j] == 2 && k >= 0 && k < height) {
                        d = points[k * width + j] - points[i * width + j];
                        sum += d * d;
                        l++;
                    }
                }
            }
        }
    }
    if (l > 0) {
        return sum / l;
    } else {
        return 1000000000.0;
    }
}
