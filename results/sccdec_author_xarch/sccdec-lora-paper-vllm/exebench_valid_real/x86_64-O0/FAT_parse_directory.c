 size_t sub_10f9(char *a1, size_t a2, size_t *a3, size_t *a4) {
    while (1) {
        if (a1[*a3] == '\\') {
            break;
        }
        (*a3)++;
        if (*a3 >= a2) {
            goto _L;
        }
    }
    _L:
    if (*a3 == a2) {
        return 0;
    }
    (*a3)++;
    (*a4) = (*a3) + 1;
    while (1) {
        if (a1[*a4] == '\\') {
            break;
        }
        (*a4)++;
        if (*a4 >= a2) {
            goto _L2;
        }
    }
    _L2:
    return *a4 - *a3;
}
