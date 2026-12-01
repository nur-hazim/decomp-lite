uchar sub_10f9(uchar *a1, uchar a2, long a3)
{
 long i;
 for (i = 0; i < a3; i++)
  if (a1[i] < a2)
   a1[i] = a2;
 return 0;
}
