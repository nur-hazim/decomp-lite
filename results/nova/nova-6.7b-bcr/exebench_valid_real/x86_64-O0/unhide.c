void func0(char *str) {
    int i, j;
    int key[4] = {3, 1, 2, 0};

    for (i = 0, j = 0; str[i]!= '\0'; i++) {
        str[i] = str[i] - key[j];
        j++;
        if (j == 4)
            j = 0;
    }
}
