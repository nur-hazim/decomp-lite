void
FUN_001010f9(float *p)
{
    int i;
    for (i = 0; i < 7; i++)
        p[i] = p[i+1] * (i+1);
    p[7] = 0;
}
