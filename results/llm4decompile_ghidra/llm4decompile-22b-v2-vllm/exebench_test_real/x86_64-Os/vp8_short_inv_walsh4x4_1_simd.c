void
FUN_001010f9(unsigned short *pw, unsigned short *output)
{
    int i;
    unsigned short w = *pw;
    for (i = 0; i < 16; i++) {
        *output = (w + 3) >> 3;
        output += 8;
    }
}
