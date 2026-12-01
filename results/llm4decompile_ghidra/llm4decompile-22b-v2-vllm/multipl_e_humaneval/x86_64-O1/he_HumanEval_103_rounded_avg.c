struct BigInt BI_From_Dec_String(char* str)
{
    struct BigInt bi;
    bi.sign = 2;
    bi.size = 0;
    bi.capacity = -1;
    bi.data = NULL;
    bi.dec_point_pos = 0;
    bi.num_digits = 0;
    bi.num_dec_digits = 0;
    return bi;
}
