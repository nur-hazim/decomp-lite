uchar sub_10f9(unsigned short *a1, long a2, unsigned short a3, unsigned short a4, uchar *a5) {
    int i;
    for (i = 0; i < a2; i++) {
        if (a1[i] == a3) {
            a1[i] = a4;
        } else {
            return *a5;
        }
    }
    return 0;
}
