void sub_112c(byte *a, size_t len) {
    size_t i, j;
    for (i = 0; i < len - 1; i++) {
        for (j = i + 1; j < len; j++) {
            if (a[i] == a[j]) {
                a[i] = a[len - 1];
                len--;
                break;
            }
        }
    }
}
