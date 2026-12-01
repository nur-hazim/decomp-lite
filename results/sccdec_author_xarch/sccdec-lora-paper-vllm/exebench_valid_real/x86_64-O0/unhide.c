 void sub_1119(char *s) {
    int i;
    int j = 0;
    int k[4] = {3, 1, 2};
    for (i = 0; s[i]; i++) {
        s[i] -= k[j];
        j++;
        if (j == 3)
            j = 0;
    }
}
