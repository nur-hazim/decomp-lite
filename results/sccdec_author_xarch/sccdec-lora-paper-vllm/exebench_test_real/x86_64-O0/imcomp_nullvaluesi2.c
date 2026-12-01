 int sub_10f9(unsigned short *a1, long a2, long a3, unsigned short a4, unsigned short a5, unsigned short a6)
{
 long i;
 for (i = 0; i < a2; i++)
 {
  if (a1[i] == a6)
  {
   a1[i] = a4;
  }
 }
 return *a5;
}
