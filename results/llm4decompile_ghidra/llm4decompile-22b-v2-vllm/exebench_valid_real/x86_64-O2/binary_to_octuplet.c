void int_to_bit_string(char *bit_string, unsigned char value)
{
    unsigned char mask = 1;
    int i;
    for (i = 7; i >= 0; i--)
    {
        if (value & mask)
        {
            bit_string[i] = '1';
        }
        else
        {
            bit_string[i] = '0';
        }
        mask = mask << 1;
    }
}
