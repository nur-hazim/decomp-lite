 void sub_112e(int *a1, int *a2) {
    (*a2)++;
    if (*a2 >= 0x300) {
        (*a1)++;
        *a2 = 0;
        if (*a1 >= 0xb4) {
            *a1 = 0;
        }
    }
}
