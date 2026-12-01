typedef struct {
    long even_count;
    long odd_count;
} CountResult;

CountResult FUN_00101100(long limit)
{
    ulong current_num;
    ulong temp_num;
    ulong reversed_num;
    ulong next_val;
    long even_count;
    long odd_count;
    CountResult result;

    if (limit > 0) {
        current_num = 1;
        odd_count = 0;
        even_count = 0;
        do {
            reversed_num = 0;
            temp_num = current_num;
            do {
                next_val = temp_num / 10;
                reversed_num = (temp_num % 10) + (reversed_num * 10);
                temp_num = next_val;
            } while (next_val != 0);

            if (reversed_num == current_num) {
                if ((current_num & 1) == 0) {
                    even_count = even_count + 1;
                }
                else {
                    odd_count = odd_count + 1;
                }
            }
            current_num = current_num + 1;
        } while (current_num != (ulong)(limit + 1));

        result.even_count = even_count; //fixed
        result.odd_count = odd_count; //fixed
        return result;
    }
    return (CountResult){0, 0}; //fixed
}
