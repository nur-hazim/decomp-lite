extern int global_keys[2];

void decrypt(char *str) {
    if (!str || !*str) {
        return;
    }

    int keys[3];
    keys[0] = global_keys[0];
    keys[1] = global_keys[1];
    keys[2] = 2;

    int i = 0;
    int val = 3;
    unsigned char *p = (unsigned char *)str;

    while (*p) {
        if (i != 0 || p != (unsigned char *)str) {
            val = keys[i];
        }
        *p = *p - val;
        i++;
        if (i == 3) {
            i = 0;
        }
        p++;
    }
}
