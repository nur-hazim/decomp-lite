uchar sub_10f9(short *a1, long a2, short a3, short a4, short *a5) {
    short i;
    for (i = 0; i < a2; i++) {
        if (a1[i] == a3) {
            a1[i] = a4;
        }
    }
    return *a5;
}
