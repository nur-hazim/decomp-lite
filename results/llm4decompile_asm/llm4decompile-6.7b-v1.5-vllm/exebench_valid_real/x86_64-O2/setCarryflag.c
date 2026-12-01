void set_bit(char *bit_string, int bit_number)
{
    bit_string[bit_number / 8] |= 1 << (7 - bit_number % 8);
}
