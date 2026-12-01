void
FUN_00101100(float *fl)
{
    int i;
    for (i = 0; i < 7; i++)
        fl[i] = fl[i+1] * (i + 1);
    fl[7] = 0;
}
