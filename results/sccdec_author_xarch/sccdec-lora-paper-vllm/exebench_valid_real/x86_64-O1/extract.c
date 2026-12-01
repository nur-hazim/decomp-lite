 void sub_10f9(char *buffer, int size, int n1, int n2, int n3, int *start, int *length) {
    int i, j;
    *start = 0;
    *length = 0;
    for (i = 0; i < n1; i++) {
        if (i >= size)
            break;
        if (buffer[i] != 0xCB || buffer[i + 1] != 0xBE)
            continue;
        for (j = i + 2; j < size; j++) {
            if (j >= size)
                break;
            if (buffer[j - 1] == 0xCB && buffer[j] == 0xBE)
                break;
        }
        if (j >= size)
            break;
        *start = i;
        *length = j - i;
        break;
    }
    for (i = 0; i < n2; i++) {
        if (i >= size)
            break;
        if (buffer[i] != 0xCB || buffer[i + 1] != 0xBE)
            continue;
        for (j = i + 2; j < size; j++) {
            if (j >= size)
                break;
            if (buffer[j - 1] == 0xCB && buffer[j] == 0xBE)
                break;
        }
        if (j >= size)
            break;
        if (j < *start)
            continue;
        *start = i;
        *length = j - i;
        break;
    }
    for (i = 0; i < n3; i++) {
        if (i >= size)
            break;
        if (buffer[i] != 0xCB || buffer[i + 1] != 0xBD)
            continue;
        for (j = i + 2; j < size; j++) {
            if (j >= size)
                break;
            if (buffer[j - 1] == 0xCB && buffer[j] == 0xBD)
                break;
        }
        if (j >= size)
            break;
        if (j < *start)
            continue;
        *start = i;
        *length = j - i;
        break;
    }
    for (i = 0; i < n3; i++) {
        if (i >= size)
            break;
        if (buffer[i] != 0xCB || buffer[i + 1] != 0xBC)
            continue;
        for (j = i + 2; j < size; j++) {
            if (j >= size)
                break;
            if (buffer[j - 1] == 0xCB && buffer[j] == 0xBC)
                break;
        }
        if (j >= size)
            break;
        if (j < *start)
            continue;
        *start = i;
        *length = j - i;
        break;
    }
}
