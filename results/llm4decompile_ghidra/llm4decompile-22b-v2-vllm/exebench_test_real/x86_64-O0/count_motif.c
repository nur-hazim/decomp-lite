void
FUN_0010116e(int *ptr, int size, int start, int val, int end, int *out)
{
    int i, count, index;

    i = start;
    count = 0;
    index = start;
    while (ptr[i] < end) {
        if (ptr[i] >= val) {
            count++;
        } else {
            index++;
        }
        i++;
        if (i > size) {
            ptr[i] = end + 1;
        }
    }
    out[0] = count;
    out[1] = index;
}
