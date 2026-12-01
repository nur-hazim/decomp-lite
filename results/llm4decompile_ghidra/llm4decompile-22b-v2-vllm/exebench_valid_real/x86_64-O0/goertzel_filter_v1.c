void
FUN_001010f9(short *pw, short w, short b)
{
    short t0;

    t0 = pw[1];
    pw[1] = pw[0];
    pw[0] = ((pw[0] * b) >> 14) - t0 + (w >> 7);
}
