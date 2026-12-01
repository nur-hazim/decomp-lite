struct Result {
    long sum;
    long product;
};

struct Result FUN_001010f9(long *data, ulong length)
{
    struct Result res;
    res.sum = 0;
    res.product = 1;

    for (ulong i = 0; i < length; i++) {
        res.sum += data[i]; //fixed
        res.product *= data[i]; //fixed
    }

    return res; //fixed
}
