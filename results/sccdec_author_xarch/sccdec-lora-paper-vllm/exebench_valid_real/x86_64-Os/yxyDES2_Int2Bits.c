 void sub_10f9(int a0, char *a1) {
    int i;
    for (i = 0; i < 4; i++) {
        a1[i] = (a0 << i) & 0x8 ? 1 : 0;
    }
}
