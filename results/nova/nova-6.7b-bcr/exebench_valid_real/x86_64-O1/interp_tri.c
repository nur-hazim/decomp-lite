float func0(float x, float y, int i, int j) {
    if (x < -1.0 || x > 1.0 || y < -1.0 || y > 1.0) {
        return 0.0;
    }
    if (x == -1.0) {
        return grid[i][j];
    }
    if (x == 1.0) {
        return grid[i][3];
    }
    if (y == -1.0) {
        return grid[0][j];
    }
    if (y == 1.0) {
        return grid[3][j];
    }
    return (1.0 - x) * (1.0 - y) * grid[0][j] + x * (1.0 - y) * grid[1][j] +
           (1.0 - x) * y * grid[2][j] + x * y * grid[3][j];
}
