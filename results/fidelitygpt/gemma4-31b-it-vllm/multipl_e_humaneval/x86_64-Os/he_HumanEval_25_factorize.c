typedef struct {
    void *factors;
    long count;
} FactorResult;

FactorResult FUN_00101159(unsigned long n)
{
    long *factors_array;
    void *temp_ptr;
    long count = 0;
    long divisor;
    FactorResult result;

    if (n > 1) {
        factors_array = malloc(0x200);
        if (factors_array != NULL) {
            while ((n & 1) == 0) {
                factors_array[count] = 2; //fixed
                count++;
                n = n / 2;
            }
            for (divisor = 3; divisor * divisor <= (long)n; divisor += 2) {
                while (n % divisor == 0) {
                    factors_array[count] = divisor; //fixed
                    count++;
                    n = n / divisor;
                }
            }
            if (n > 1) {
                factors_array[count] = n; //fixed
                count++;
            }
            if (count == 0) {
                free(factors_array);
                factors_array = NULL;
            } else {
                temp_ptr = realloc(factors_array, count * sizeof(long));
                if (temp_ptr != NULL) {
                    factors_array = temp_ptr;
                }
            }
            result.factors = factors_array; //fixed
            result.count = count; //fixed
            return result;
        }
    }
    result.factors = NULL; //fixed
    result.count = 0; //fixed
    return result;
}
