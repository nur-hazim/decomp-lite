typedef struct {
    long even_count;
    long odd_count;
} CountResult;

CountResult FUN_001010f9(long limit)
{
    long odd_count;
    long even_count;
    ulong current_num;
    ulong temp_num;
    ulong reversed_num;
    ulong next_num;

    odd_count = 0;
    even_count = 0;
    for (current_num = 1; (long)current_num <= limit; current_num = current_num + 1) {
        reversed_num = 0;
        temp_num = current_num;
        do {
            next_num = (long)temp_num / 10;
            reversed_num = (long)temp_num % 10 + reversed_num * 10;
            temp_num = next_num;
        } while (next_num != 0);

        if (current_num == reversed_num) {
            if ((current_num & 1) == 0) {
                even_count = even_count + 1;
            }
            else {
                odd_count = odd_count + 1;
            }
        }
    }

    CountResult result;
    result.even_count = even_count; //fixed
    result.odd_count = odd_count; //fixed
    return result; //fixed
}
