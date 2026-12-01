char* rotateString(long num, long rotate) {
    char temp[32];
    int i = 0;
    int j = 0;
    int k = 0;
    int m = 0;
    int n = 0;
    int length = 0;
    char* str = NULL;
    char* result = NULL;
    char t = 0;

    if (num < 0) {
        num = -num;
    }

    while (num) {
        temp[i] = (num % 10) + '0';
        i++;
        num /= 10;
    }

    if (i == 0) {
        temp[0] = '0';
        i = 1;
    }

    for (j = 0; j < i / 2; j++) {
        t = temp[j];
        temp[j] = temp[i - 1 - j];
        temp[i - 1 - j] = t;
    }

    str = (char*)malloc(sizeof(char) * (i + 1));
    for (k = 0; k < i; k++) {
        str[k] = temp[k];
    }
    str[i] = '\0';

    result = (char*)malloc(sizeof(char) * (i + 1));
    if (rotate < i) {
        for (m = 0; m < i; m++) {
            result[m] = str[i - 1 - m];
        }
        result[i] = '\0';
    } else {
        length = rotate % i;
        for (n = 0; n < length; n++) {
            result[n] = str[i - length + n];
        }

        for (int p = 0; p < i - length; p++) {
            result[length + p] = str[p];
        }
        result[i] = '\0';
    }

    free(str);
    return result;
}
