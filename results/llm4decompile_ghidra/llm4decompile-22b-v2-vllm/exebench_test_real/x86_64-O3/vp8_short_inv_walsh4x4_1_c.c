void
FUN_00101100(short * b, short * w)
{
    int i;
    short word = (short) ((b[0] + 3) >> 3);

    for (i = 0; i < 16; i++)
        w[i * 16] = word;
}
