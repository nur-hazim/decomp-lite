void
FUN_001010f9(float4 *f)
{
    int i, j;
    for (i = 0; i < 4; i++)
 for (j = 0; j < 4; j++)
     f[i * 4 + j] = -f[i * 4 + j];
}
