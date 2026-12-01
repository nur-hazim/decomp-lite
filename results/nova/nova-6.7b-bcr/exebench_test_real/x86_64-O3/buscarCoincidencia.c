int func0(char *s, char *t, int *skip) {
    int i, j;
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            if (s[i + j]!= t[j])
                break;
            if (j > i)
                skip[i] = j;
        }
    }
    return j;
}
