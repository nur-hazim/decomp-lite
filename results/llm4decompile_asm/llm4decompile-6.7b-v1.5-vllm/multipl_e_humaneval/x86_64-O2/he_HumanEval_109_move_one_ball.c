bool is_sorted(int64 *a, size_t n) {
    int64 i, count = 0;
    for (i = 0; i < n; i++) {
        if (a[i] > a[(i + 1) % n]) {
            count++;
        }
    }
    return count <= 1;
}
