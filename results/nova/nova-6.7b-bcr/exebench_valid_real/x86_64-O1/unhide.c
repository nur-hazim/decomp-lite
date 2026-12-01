void func0(char *str) {
    int i;
    int tab[3] = {3, 1, 2};

    i = 0;
    while (str[i]) {
        str[i] -= tab[i];
        if (++i == 3)
            i = 0;
    }
}
