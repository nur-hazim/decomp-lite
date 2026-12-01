char* addZeros(long number, long min) {
    char temp[20];
    int size = 0;
    int i;
    for (i = 0; number != 0 || i == 0; i++) {
        temp[i] = (number % 10) + '0';
        number /= 10;
        size++;
    }
    for (i = 0; i < size / 2; i++) {
        char t = temp[i];
        temp[i] = temp[size - i - 1];
        temp[size - i - 1] = t;
    }
    char* ret = malloc(size + 1);
    for (i = 0; i < size; i++) {
        ret[i] = temp[i];
    }
    ret[size] = '\0';
    char* ret2 = malloc(size + 1);
    if (min <= size) {
        int offset = min % size;
        int i2;
        for (i = 0; i < offset; i++) {
            ret2[i] = ret[size - offset + i];
        }
        for (i2 = 0; i2 < size - offset; i2++) {
            ret2[i2 + offset] = ret[i2];
        }
    } else {
        for (i = 0; i < size; i++) {
            ret2[i] = ret[size - i - 1];
        }
    }
    ret2[size] = '\0';
    free(ret);
    return ret2;
}
