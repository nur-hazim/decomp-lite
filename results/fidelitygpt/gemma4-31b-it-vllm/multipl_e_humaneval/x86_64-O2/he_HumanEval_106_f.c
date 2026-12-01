struct Result {
    long *data;
    long size;
};

struct Result FUN_00101120(long size)
{
    struct Result res;
    ulong i;
    ulong j;
    long factorial;

    if (size > 0) {
        res.data = malloc(size * sizeof(long)); //fixed I1
        if (res.data != NULL) { //fixed I1
            i = 1;
            do {
                ulong next_i = i + 1;
                if ((i & 1) == 0) {
                    factorial = 1;
                    j = 1;
                    do {
                        factorial = factorial * j;
                        j = j + 1;
                    } while (j != i); //fixed I3, I4
                    res.data[next_i - 1] = factorial; //fixed I1
                    i = next_i;
                    if (next_i == (ulong)size + 1) break; //fixed I3
                } else {
                    res.data[next_i - 1] = (long)((i * next_i) >> 1); //fixed I1
                    i = next_i;
                }
            } while (next_i != (ulong)size + 1);
            res.size = size; //fixed I1
            return res;
        }
    }
    res.data = NULL;
    res.size = 0;
    return res; //fixed I5, I6
}
