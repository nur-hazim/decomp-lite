typedef struct {
    void *factors;
    long count;
} FactorResult;

FactorResult get_prime_factors(unsigned long n)
{
    void *ptr;
    void *final_ptr;
    long count;
    long divisor;

    if (n < 2) {
        final_ptr = NULL;
        count = 0;
        goto END;
    }

    ptr = malloc(0x200);
    if (ptr == NULL) {
        final_ptr = NULL;
        count = 0;
        goto END;
    }

    count = 0;
    if ((n & 1) == 0) {
        do {
            ((long *)ptr)[count++] = 2; //fixed I1
            n /= 2;
        } while ((n & 1) == 0);

        if (n > 0x11) {
            divisor = 3;
            do {
                while (n % divisor == 0) {
                    ((long *)ptr)[count++] = divisor; //fixed I1
                    n /= divisor;
                }
                divisor += 2;
            } while (divisor * divisor <= n);
        }
    } else {
        if (n <= 8) {
            goto STORE_REMAINING;
        } else {
            divisor = 3;
            do {
                while (n % divisor == 0) {
                    ((long *)ptr)[count++] = divisor; //fixed I1
                    n /= divisor;
                }
                divisor += 2;
            } while (divisor * divisor <= n);
        }
    }

STORE_REMAINING:
    if (n > 1) {
        ((long *)ptr)[count++] = n; //fixed I1
    }

    if (count == 0) {
        free(ptr);
        final_ptr = NULL;
    } else {
        final_ptr = realloc(ptr, count * sizeof(long));
        if (final_ptr == NULL) {
            final_ptr = ptr;
        }
    }

END:
    FactorResult result;
    result.factors = final_ptr; //fixed I1
    result.count = count; //fixed I1
    return result; //fixed I5
}
