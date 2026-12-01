 void sub_116e(int a0, int *a1) {
    int i;
    int mask;
    int size;
    size = 32 - 1;
    for (i = 0, mask = 1; i < size; i++, mask <<= 1) {
        a1[i] = a0 & mask;
    }
}
