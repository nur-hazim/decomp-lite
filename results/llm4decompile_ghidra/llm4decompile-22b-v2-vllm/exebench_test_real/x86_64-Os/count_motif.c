void
FUN_0010112c(int *ptr, int size, int start, int end, int value, int *out)
{
    int i, count, index;

    i = start;
    count = 0;
    index = start;
    while (ptr[i] < value) {
        if (ptr[i] >= end) {
            count++;
        } else {
            index++;
        }
        i++;
        if (i > size) {
            i = 0;
        }
    }
    out[0] = count;
    out[1] = index;
}
