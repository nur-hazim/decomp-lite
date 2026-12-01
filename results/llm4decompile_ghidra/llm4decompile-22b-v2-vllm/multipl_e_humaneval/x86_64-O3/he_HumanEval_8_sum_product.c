struct SumAndProduct
{
    uint64_t sum;
    uint64_t product;
};

 struct SumAndProduct CalculateSumAndProduct(uint64_t *array, uint64_t length)
{
    struct SumAndProduct result;
    result.sum = 0;
    result.product = 1;
    for (uint64_t i = 0; i < length; i++)
    {
        result.sum += array[i];
        result.product *= array[i];
    }
    return result;
}
