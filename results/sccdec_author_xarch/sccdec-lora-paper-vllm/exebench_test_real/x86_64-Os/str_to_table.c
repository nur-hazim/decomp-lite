 void sub_112c(int *arg0, char *arg1, size_t arg2) {
    size_t i;
    for (i = 0; i < arg2; i++) {
        if (arg1[i] == '\0') {
            break;
        }
        arg0[arg1[i] - 'a']++;
    }
}
