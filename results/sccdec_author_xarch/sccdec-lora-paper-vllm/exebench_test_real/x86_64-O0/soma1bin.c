 void sub_10f9(int *a1, int a2) {
    int i;
    int carry = 1;
    for (i = 0; i < a2; i++) {
        if (carry == 1) {
            if (a1[i] == 0) {
                a1[i] += carry;
                carry = 0;
            }
        } else if (a1[i] == 1) {
            a1[i] = 0;
        }
    }
}
