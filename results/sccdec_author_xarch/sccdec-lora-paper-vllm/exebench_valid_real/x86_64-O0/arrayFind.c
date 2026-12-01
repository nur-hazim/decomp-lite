 int sub_10f9(int a1, int *a2, int a3) {
    int v3;
    int v4;
    for (v3 = 0; v3 < a3; v3++) {
        if (a2[v3] == a1) {
            for (v4 = 0; v4 < v3; v4++) {
                a2[v3 - v4] = a2[v3 - v4 - 1];
            }
            a2[0] = a1;
            return 0;
        }
    }
    return -1;
}
