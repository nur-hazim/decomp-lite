 void sub_116e(int a0, int a1, int *a2) {
    int lv0 = (a0 * a1) & 0x7FFFFFFF;
    int lv1 = lv0;
    double lv2 = (double)a0 * (double)a1;
    *a2 = lv1;
    if (lv1 < 0x400000000) {
        lv2 = (lv2 + 0.5) / 0.5;
    } else {
        lv2 = (lv2 - 0.5) / 0.5;
    }
    *(a2 + 1) = (int)lv2;
}
