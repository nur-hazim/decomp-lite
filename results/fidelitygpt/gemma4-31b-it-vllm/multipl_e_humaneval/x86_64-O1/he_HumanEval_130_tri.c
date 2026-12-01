struct Result {
    long *data;
    ulong size;
};

struct Result FUN_00101119(long count)
{
    struct Result res;
    ulong i;
    ulong total_elements;

    total_elements = count + 1;
    res.data = malloc(total_elements * sizeof(long)); //fixed
    if (res.data != NULL && count >= 0) { //fixed
        i = 0;
        do {
            if ((i & 1) == 0) {
                res.data[i] = (long)i / 2 + 1; //fixed
            }
            else if (i == 1) {
                res.data[1] = 3; //fixed
            }
            else {
                res.data[i] = res.data[i - 2] + res.data[i - 1] + 1 + (long)(i + 1) / 2; //fixed
            }
            i = i + 1;
        } while (i != total_elements);
    }
    res.size = total_elements; //fixed
    return res; //fixed
}
