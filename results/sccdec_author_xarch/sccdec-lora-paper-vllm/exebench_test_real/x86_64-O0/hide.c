 void sub_1119(char *s) {
    int i = 0;
    int key[4] = {3, 1, 2};
    for (int j = 0; s[j] != '\0'; j++) {
        s[j] += key[i];
        i++;
        if (i == 3) {
            i = 0;
        }
    }
}
