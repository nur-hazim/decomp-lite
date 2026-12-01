struct Num
SumAndProduct(const struct Num *numbers, size_t count)
{
    struct Num result = {0, 1};
    for (size_t i = 0; i < count; i++) {
        result.sum += numbers[i].sum;
        result.product *= numbers[i].sum;
    }
    return result;
}
