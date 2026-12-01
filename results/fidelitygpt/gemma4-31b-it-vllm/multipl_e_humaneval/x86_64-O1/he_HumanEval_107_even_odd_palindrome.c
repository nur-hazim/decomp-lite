struct Result {
    unsigned long count_even_palindromes;
    unsigned long count_palindromes;
};

struct Result FUN_001010f9(long limit)
{
    struct Result res;
    res.count_even_palindromes = 0;
    res.count_palindromes = 0;

    if (limit < 1) {
        return res; //fixed
    }

    for (unsigned long i = 1; i <= (unsigned long)limit; i++) { //fixed I3, I4
        unsigned long temp = i;
        unsigned long reversed = 0;

        while (temp > 0) { //fixed I3
            reversed = reversed * 10 + (temp % 10);
            temp /= 10;
        }

        if (reversed == i) { //fixed I4
            res.count_palindromes++; //fixed I1, I4
            if ((i & 1) != 0) {
                res.count_even_palindromes++; //fixed I1, I4
            }
        }
    }

    return res; //fixed I5
} //fixed
