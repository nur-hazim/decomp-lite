typedef struct {
    unsigned long *factors;
    unsigned long count;
} FactorResult;

FactorResult FUN_00101160(unsigned long n)
{
    unsigned long *factors;
    unsigned long count = 0;
    unsigned long divisor;
    FactorResult result;

    if (n < 2) {
        result.factors = NULL;
        result.count = 0;
        return result; //fixed I6
    }

    factors = malloc(0x200);
    if (factors == NULL) {
        result.factors = NULL;
        result.count = 0;
        return result; //fixed I6
    }

    if ((n & 1) == 0) {
        while ((n & 1) == 0) { //fixed I3
            factors[count++] = 2; //fixed I4
            n /= 2;
        }
        if (n < 0x12) {
            if (n > 3) {
                factors[count++] = n;
            }
        }
        else {
            goto FACTOR_ODDS;
        }
    }
    else {
        if (n > 8) {
            goto FACTOR_ODDS;
        }
        factors[count++] = n;
    }

    // Handle the odd factorization logic if jumped to or reached
    if (n > 1 && (n >= 0x12 || (n > 3 && (n & 1) != 0))) {
FACTOR_ODDS:
        divisor = 3;
        while (divisor * divisor <= n) { //fixed I3
            while (n % divisor == 0) {
                factors[count++] = divisor;
                n /= divisor;
            }
            divisor += 2;
        }
        if (n > 1) {
            factors[count++] = n; //fixed I1
        }
    }

    if (count == 0) {
        free(factors);
        result.factors = NULL;
        result.count = 0;
        return result; //fixed I4, I5
    }

    unsigned long *resized_factors = realloc(factors, count * sizeof(unsigned long));
    if (resized_factors != NULL) {
        factors = resized_factors;
    }

    result.factors = factors; //fixed I1
    result.count = count;     //fixed I1
    return result; //fixed I5
}
