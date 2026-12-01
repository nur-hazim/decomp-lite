int func0(char *s, char *t, int *index) {
    int i, j, k, max = 0;
    for (i = 0; i < N; i++) {
        for (j = 0, k = i; j < N; j++) {
            if (s[k] == t[j]) {
                j++;
                k++;
                if (k > max) {
                    *index = i;
                    max = k;
                }
                if (max == N)
                    break;
            } else
                break;
        }
    }
    return max;
}
