 void sub_10f9(float a1, float *a2, int *a3) {
    int v4;
    v4 = *a3;
    a2[v4] = a1;
    (*a3)++;
    if (*a3 >= a3[2]) {
        *a3 -= a3[2];
    }
}
