int func0(char *s, char *t, int *out) {
    int i, j, k, max;

    max = 0;
    for (i = 0; i < N; i++) {
        for (j = i, k = 0; j < N; j++) {
            if (s[j] == t[k]) {
                k++;
                if (k > max) {
                    max = k;
                    *out = k;
                }
            } else
                k = 0;
        }
    }
    return max;
}
