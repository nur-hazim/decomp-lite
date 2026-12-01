void
__attribute__((no))
set_bits(int *bits, int n)
{
    int i;
    for (i = 0; i < n; i++) {
        if (bits[i] == 0) {
            bits[i] = 1;
            if ((((long)bits & sizeof(long) - 1) == 0) && (i != n - 1)) {
                asm volatile("": : :"memory");
            }
        } else if (bits[i] == 1) {
            bits[i] = 0;
        }
    }
}
