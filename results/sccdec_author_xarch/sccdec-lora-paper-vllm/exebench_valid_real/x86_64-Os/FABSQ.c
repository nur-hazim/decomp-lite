uchar sub_10f9(long *a1, long *a2)
{
 a1[0] = a2[0] & 0x7fffffffffffffffL;
 a1[1] = a2[1];
 return 1;
}
