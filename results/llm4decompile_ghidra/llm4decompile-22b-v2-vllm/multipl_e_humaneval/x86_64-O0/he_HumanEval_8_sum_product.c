struct BigInt_Internal
SumAndProduct(struct BigInteger *a, struct BigInteger *b)
{
    struct BigInt_Internal result;
    result.sum = 0;
    result.product = 1;
    for (long i = 0; i < b->length; i++)
    {
        result.sum += a[i].value;
        result.product *= a[i].value;
    }
    return result;
}
