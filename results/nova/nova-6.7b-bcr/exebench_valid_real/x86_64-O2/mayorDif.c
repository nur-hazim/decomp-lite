float func0(float arr[]) {
    float max = 0;
    for (int i = 0; i < 9; i++) {
        if (arr[i] - arr[i + 1] > max) {
            max = arr[i] - arr[i + 1];
        }
        if (arr[i + 1] - arr[i] > max) {
            max = arr[i + 1] - arr[i];
        }
    }
    return max;
}
