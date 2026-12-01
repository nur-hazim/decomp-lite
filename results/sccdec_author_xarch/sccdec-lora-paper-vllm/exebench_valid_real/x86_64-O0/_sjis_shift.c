 void sub_116e(unsigned char *a1, unsigned char *a2) {
    unsigned char v1 = *a1;
    unsigned char v2 = *a2;
    int v3 = v2 < 159;
    int v4 = v1 < 160 ? 112 : 176;
    int v5 = v3 ? (v2 & 128 ? 32 : 31) : 126;
    *a1 = (v1 - v4) * 2 - v3;
    *a2 -= v5;
}
