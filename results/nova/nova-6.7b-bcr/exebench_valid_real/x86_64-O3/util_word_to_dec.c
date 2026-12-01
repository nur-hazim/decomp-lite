void func0(char *buf, unsigned int num) {
    char temp[16];
    int i = 0;
    int j = 0;
    int k = 0;

    if (num == 0) {
        buf[0] = '0';
        buf[1] = '\0';
        return;
    }

    while (num > 0) {
        temp[i++] = (num % 10) + '0';
        num /= 10;
    }

    for (j = i - 1; j >= 0; j--) {
        buf[k++] = temp[j];
    }

    buf[k] = '\0';
}
