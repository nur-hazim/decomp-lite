 void sub_1120(struct sub_1120_t *a0, char *a1) {
    int l0 = 0;
    while (*a1 != 0) {
        a0->c = getc(stdin);
        if (a0->c != *a1) {
            a0->i++;
            break;
        }
        a0->i++;
        a1++;
        l0++;
    }
    if (*a1 == 0) {
        a0->i = a0->i - l0;
    }
}
