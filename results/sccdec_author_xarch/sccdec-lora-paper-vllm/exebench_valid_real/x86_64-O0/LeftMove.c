 void sub_10f9(int *a1) {
    int v1;
    int v2;
    v1 = a1[15];
    v2 = 15;
    while (v2 >= 0) {
        a1[v2] = a1[v2 - 1];
        v2--;
    }
    a1[0] = v1;
}
