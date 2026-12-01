char* rotateString(long num, long rotate) {
    char temp[32];
    int i = 0;
    long t = num;
    if (num < 0) {
        num = -num;
    }
    while (num > 0) {
        temp[i++] = '0' + num % 10;
        num /= 10;
    }
    for (int j = 0; j < i / 2; j++) {
        char c = temp[j];
        temp[j] = temp[i - j - 1];
        temp[i - j - 1] = c;
    }
    char* str = (char*)malloc(i + 1);
    for (int j = 0; j < i; j++) {
        str[j] = temp[j];
    }
    str[i] = '\0';
    char* result = (char*)malloc(i + 1);
    for (int j = 0; j < i; j++) {
        result[j] = str[i - j - 1];
    }
    result[i] = '\0';
    if (rotate > i) {
        rotate %= i;
    }
    for (int j = 0; j < i - rotate; j++) {
        result[j + rotate] = str[j];
    }
    for (int j = 0; j < rotate; j++) {
        result[j] = str[i - rotate + j];
    }
    result[i] = '\0';
    free(str);
    return result;
}
