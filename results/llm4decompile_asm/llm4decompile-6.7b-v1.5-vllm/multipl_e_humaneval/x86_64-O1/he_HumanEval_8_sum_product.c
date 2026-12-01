struct sub_10f9_t sub_10f9(byte *x) {
    struct sub_10f9_t r;
    r.a = 0;
    r.b = 1;
    for (size_t i = 0; i < (sizeof(x) / sizeof((x)[0])); i++) {
        r.a += x[i];
        r.b *= x[i];
    }
    return r;
}
