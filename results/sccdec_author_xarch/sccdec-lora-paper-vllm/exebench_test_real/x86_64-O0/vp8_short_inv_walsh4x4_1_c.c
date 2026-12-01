 void sub_10f9(short *a1, short *a2) {
    int i;
    short v1 = (*a1 + 3) >> 3;
    for (i = 0; i < 16; i++) {
        a2[i * 16] = v1;
    }
}
