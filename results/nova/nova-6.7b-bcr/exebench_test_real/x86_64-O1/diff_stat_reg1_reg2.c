float func0(int *map, float *points, float x, float y, int width,
                 int height) {
    float sum = 0;
    float total_weight = 0;
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            if (map[i * width + j] == 1) {
                int x_index = (int)(x * 50 + j + 50);
                int y_index = (int)(y * 50 + i + 50);
                if (x_index >= 0 && x_index < width && y_index >= 0 &&
                    y_index < height && map[y_index * width + x_index] == 2) {
                    sum +=
                        (points[y_index * width + x_index] - points[i * width + j]) *
                        (points[y_index * width + x_index] - points[i * width + j]);
                    total_weight += 1;
                }
            }
        }
    }
    if (total_weight > 0) {
        return sum / total_weight;
    } else {
        return 1000000000;
    }
}
