int func0(char *s, char *t, int *index) {
    int i, j, max, pos;
    max = 0;
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            if (s[i + j]!= t[j])
                break;
            if (j > max) {
                max = j;
                pos = i;
                *index = pos;
            }
        }
    }
    return max;
}
