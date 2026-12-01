void sub_10f9(struct _c_int *a, struct _c_int *b) {
    struct _c_int tmp;
    tmp = *a;
    *a = *b;
    *b = tmp;
}
