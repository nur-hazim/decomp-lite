int sub_10f9(int a0, int *a1)
{
 a1[0] = (a0 >> 24) & 0xff;
 a1[1] = (a0 >> 16) & 0xff;
 a1[2] = (a0 >> 8) & 0xff;
 a1[3] = a0 & 0xff;
 return 0;
}
