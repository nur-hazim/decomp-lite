uchar sub_116e(uchar *a, uchar len) {
    uchar i = 0, j = 1, k = len - 1;
    while (j < k) {
        for (i = 0; i < j; i++) {
            if (a[j] == a[i]) {
                if (i == j) {
                    j++;
                    break;
                } else {
                    a[j] = a[k];
                    k--;
                    if (j > k) {
                        return j;
                    }
                }
            }
        }
    }
    return j;
}
