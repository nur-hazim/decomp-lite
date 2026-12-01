struct sub_10f9_t sub_10f9(struct sub_10f9_t arg1)
{
    size_t i;
    size_t sum = 0;
    size_t prod = 1;
    struct sub_10f9_t ret;

    for (i = 0; i < arg1.length; i++) {
        sum += arg1.data[i];
        prod *= arg1.data[i];
    }

    ret.sum = sum;
    ret.prod = prod;

    return ret;
}
