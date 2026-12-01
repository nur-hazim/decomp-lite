 void sub_10f9(long a1, int *a2, int *a3, int *a4) {
    long v3;
    long v4;
    int v5;
    int v6;
    int v7;
    int v8;
    if (a1 <= 0) {
        goto L10;
    }
    if (a1 < -32768 || a1 > 32767) {
        goto L10;
    }
    v3 = a1 * 4 + 7451;
    v4 = v3 / 1491;
    if (v4 >= 16384 || v4 <= -16384) {
        goto L10;
    }
    v8 = v4;
    v5 = (v3 % 1491) / 3 + 1;
    v3 = v5 * 5 - 3;
    v6 = v3 / 15;
    v4 = v3 % 15;
    if (v6 < 10) {
        v6 += 3;
    } else {
        v8++;
        v6 -= 9;
        v8 -= 300;
    }
    if (v8 <= 0) {
        v8--;
    }
    *a2 = v8;
    *a3 = v6;
    *a4 = v4;
    return;
L10:
    *a2 = 0;
    *a3 = 0;
    *a4 = 0;
}
