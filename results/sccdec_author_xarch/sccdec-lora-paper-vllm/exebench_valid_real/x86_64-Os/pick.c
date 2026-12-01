uchar sub_112c(uchar *a1, uchar *a2) {
    (*a2)++;
    if (*a2 >= 0x300) {
        (*a1)++;
        *a2 = 0;
        if (*a1 >= 0xB4) {
            *a1 = 0;
        }
    }
    return 0;
}
