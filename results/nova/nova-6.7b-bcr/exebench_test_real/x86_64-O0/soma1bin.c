void func0(int *arr, int n) {
    int i, carry = 1;
    for (i = 0; i < n; i++) {
        if (carry == 1) {
            if (arr[i] == 0) {
                arr[i] += carry;
                carry = 0;
            } else if (arr[i] == 1) {
                arr[i] = 0;
            }
        }
    }
}
