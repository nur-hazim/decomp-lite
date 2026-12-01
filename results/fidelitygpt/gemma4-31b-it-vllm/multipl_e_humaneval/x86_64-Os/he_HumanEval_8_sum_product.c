struct Result {
    long sum;
    long product;
};

struct Result calculate_sum_and_product(long *numbers, long length)
{
    struct Result res;
    long current_val;
    long i;

    res.product = 1;
    res.sum = 0;
    for (i = 0; i < length; i++) {
        current_val = numbers[i]; //fixed
        res.product = res.product * current_val;
        res.sum = res.sum + current_val;
    }
    return res; //fixed
}
