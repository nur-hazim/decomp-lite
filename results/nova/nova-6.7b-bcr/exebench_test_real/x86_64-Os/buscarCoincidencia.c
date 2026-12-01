int func0(char s1[], char s2[], int *loc) {
    int i, j, k, max = 0;
    for (i = 0; i < MAX; i++) {
        for (j = i, k = 0; j < MAX && k < MAX; j++, k++) {
            if (s1[j]!= s2[k]) {
                break;
            }
            if (max < k + 1) {
                max = k + 1;
                *loc = i;
            }
        }
    }
    return max;
}
