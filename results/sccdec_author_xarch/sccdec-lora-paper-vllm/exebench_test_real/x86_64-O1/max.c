uchar sub_112e(int a1, int a2, int a3, int * a4) {
    int v1 = a1;
    int v2 = a2;
    int v3 = a3;
    int * r4 = a4;
    int result;
    if (v1 > v2) {
        result = v1;
    } else {
        result = v2;
    }
    *r4 = 0;
    return result;
}
