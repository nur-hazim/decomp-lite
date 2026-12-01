void
FUN_001010f9(short *pw, short w, short acc)
{
    short t0 = ((acc * (short)(pw[1])) >> (14));
    short t1 = ((w >> 7) - (pw[2])) + t0;
    pw[2] = pw[1];
    pw[1] = t1;
}
