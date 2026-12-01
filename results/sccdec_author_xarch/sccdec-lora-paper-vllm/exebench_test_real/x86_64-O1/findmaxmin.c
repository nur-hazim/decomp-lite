 void sub_10f9(int a0, int *a1, int *a2) {
    *a1 = -1;
    *a2 = 10;
    if (a0 != 0) {
        while (a0 != 0) {
            int digit = a0 % 10;
            a0 /= 10;
            if (digit > *a1) {
                *a1 = digit;
            }
            if (digit < *a2) {
                *a2 = digit;
            }
        }
    }
}
