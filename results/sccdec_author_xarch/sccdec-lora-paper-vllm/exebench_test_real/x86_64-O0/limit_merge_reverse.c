 void sub_116e(int *a1, int *a2, int a3, int a4, int a5, int a6) {
    int i, j, k, l, m, n;
    n = a6;
    i = a4;
    k = a6 - 1;
    j = a5;
    while (a3 <= i && j < a4) {
        if (a1[i] >= a1[j]) {
            a2[k] = a1[i];
            i--;
        } else {
            a2[k] = a1[j];
            j--;
        }
        k--;
        n--;
    }
    if (n > 0) {
        if (i > a4) {
            l = j;
        } else {
            l = i;
        }
        while (n > 0) {
            a2[k] = a1[l];
            k--;
            n--;
            if (n > 0) {
                l--;
                if (a4 < l) {
                    break;
                }
            }
        }
    }
    return;
}
