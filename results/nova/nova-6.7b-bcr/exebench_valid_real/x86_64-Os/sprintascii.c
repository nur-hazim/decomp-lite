void func0(char *bin, unsigned long n) {
    int i, j;
    for (i = 0, j = 1; j; i++, j <<= 1)
        if (n & (j << 1))
            bin[i] = bits[j];
        else
            bin[i] = bits[0];
    bin[i] = 0;
}
