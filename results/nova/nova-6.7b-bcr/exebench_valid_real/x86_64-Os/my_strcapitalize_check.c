void func0(char *c, int i, int *error) {
    if ((c[i] >= 'a') && (c[i] <= 'z')) {
        if (*error == 1) {
            c[i] -= 32;
        }
    } else if ((c[i] >= '0') && (c[i] <= '9')) {
        *error = 0;
    } else if ((c[i] >= 'A') && (c[i] <= 'Z')) {
        *error = 0;
    } else {
        *error = 1;
    }
}
