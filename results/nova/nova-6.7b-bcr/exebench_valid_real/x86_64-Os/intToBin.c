static void func0(unsigned int val, int bits[8])
{
    int i;

    for (i = 0; i < 8; i++)
        bits[i] = (val >> (7 - i)) & 1;
}
