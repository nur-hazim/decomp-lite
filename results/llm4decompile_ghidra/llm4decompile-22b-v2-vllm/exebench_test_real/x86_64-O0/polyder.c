void
FUN_001010f9(float *fl)
{
    int i;
    for (i = 1; i < 8; i++)
 fl[i - 1] = fl[i] * i;
    fl[7] = 0.0f;
}
