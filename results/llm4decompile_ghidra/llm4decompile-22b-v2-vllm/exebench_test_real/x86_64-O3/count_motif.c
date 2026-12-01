void
FUN_00101160(int *ptr, int size, int start, int val, int val2, int *out)
{
    int i, count;
    for (i = start, count = 0; ptr[i] < val2; i++) {
        if (i > size) {
            out[0] = count;
            out[1] = i;
            return;
        }
        if (ptr[i] >= val)
            count++;
    }
    out[0] = 0;
    out[1] = i;
}
