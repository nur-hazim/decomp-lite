void
bit_to_byte(unsigned int bit, char *byte)
{
    int i;
    for (i = 0; i < 4; i++)
        byte[i] = (bit << i & 0x8) ? 1 : 0;
}
