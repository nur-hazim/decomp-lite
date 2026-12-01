
struct Assistant sub_1139(long **a, int n, long m) {
    int i, j;
    int x = -1;
    int y = -1;
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (a[i][j] == 1) {
                x = i;
                y = j;
                break;
            }
        }
        if (x != -1) {
            break;
        }
    }
    int dx[6] = {-1, 0, 1, 0, 0, -1};
    int dy[6] = {0, 1, 0, -1, -1, 0};
    long min = -1;
    for (i = 0; i < 6; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (nx >= 0 && nx < n && ny >= 0 && ny < n && (min == -1 || a[nx][ny] < min)) {
            min = a[nx][ny];
        }
    }
    long *result = (long *)malloc(m * sizeof(long));
    if (result == NULL) {
        return;
    }
    for (i = 0; i < m; i++) {
        if (i % 2 == 0) {
            result[i] = 1;
        } else {
            result[i] = min;
        }
    }
    struct Assistant assistant;
    assistant.size = m;
    assistant.data = result;
    return assistant;
}
