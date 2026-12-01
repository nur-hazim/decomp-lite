 void sub_116e(int *arg0, char *arg1, size_t arg2) {
    size_t i;
    for (i = 0; i < arg2 && arg1[i] != '\0'; i++) {
        size_t j = arg1[i] - 'a';
        arg0[j]++;
    }
}
