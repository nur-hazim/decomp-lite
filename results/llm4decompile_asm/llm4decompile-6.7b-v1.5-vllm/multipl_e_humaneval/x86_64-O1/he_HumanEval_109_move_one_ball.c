bool sub_10f9(byte *a, size_t len) {
    int i, j, cnt = 0;
    for (i = 0; i < len; i++) {
        for (j = 0; j < len; j++) {
            if (a[i] > a[j]) {
                cnt++;
                break;
            }
        }
    }
    return cnt <= 1;
}
