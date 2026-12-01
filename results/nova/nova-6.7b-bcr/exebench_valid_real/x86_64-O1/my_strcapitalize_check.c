void func0(char *str, int i, int *ok) {
    if (str[i] >= 'a' && str[i] <= 'z') {
        if (*ok == 1) {
            str[i] -= 32;
            *ok = 0;
        }
    } else if (str[i] >= '0' && str[i] <= '9') {
        *ok = 0;
    } else if (str[i] >= 'A' && str[i] <= 'Z') {
        *ok = 0;
    } else {
        *ok = 1;
    }
}
