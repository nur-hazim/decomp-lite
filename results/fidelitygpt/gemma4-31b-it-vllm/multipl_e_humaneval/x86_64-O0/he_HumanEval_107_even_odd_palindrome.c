struct Result {
    long even_palindromes;
    long odd_palindromes;
};

struct Result FUN_001010f9(long limit)
{
    struct Result res;
    long current_num;
    long reversed_num;
    long temp_num;

    res.even_palindromes = 0;
    res.odd_palindromes = 0;

    for (current_num = 1; current_num <= limit; current_num++) {
        reversed_num = 0;
        temp_num = current_num;
        while (temp_num > 0) {
            reversed_num = reversed_num * 10 + (temp_num % 10);
            temp_num /= 10;
        }

        if (current_num == reversed_num) {
            if ((current_num & 1) == 0) {
                res.even_palindromes++;
            }
            else {
                res.odd_palindromes++;
            }
        }
    }
    return res;
} //fixed
