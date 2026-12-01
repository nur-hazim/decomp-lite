 void sub_112e(int *a1, int a2, int a3, int a4, int a5, int *a6) {
    int v6 = 0;
    int v7 = a3;
    while (a1[a3] < a5) {
        if (a1[a3] < a4) {
            v7 = v7 + 1;
        } else {
            v6 = v6 + 1;
        }
        a3 = a3 + 1;
        if (a3 >= a2) {
            break;
        }
    }
    a6[0] = v6;
    a6[1] = v7;
    return;
}
