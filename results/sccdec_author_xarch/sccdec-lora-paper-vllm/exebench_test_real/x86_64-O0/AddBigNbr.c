 void sub_116e(int *a1, int *a2, int *a3) {
    int tmp;
    tmp = *a1 + *a2;
    *a3 = tmp & 0x7FFFFFFF;
    tmp = (tmp >> 31) + a1[1] + a2[1];
    a3[1] = tmp & 0x7FFFFFFF;
}
