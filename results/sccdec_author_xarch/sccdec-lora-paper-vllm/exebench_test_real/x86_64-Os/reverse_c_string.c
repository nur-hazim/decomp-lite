uchar *sub_10f9(uchar *a1)
{
 uchar *result; // eax@1
 uchar *v1; // eax@1
 uchar v2; // [sp+0h] [bp-4h]@1
 uchar v3; // [sp+4h] [bp-4h]@1

 result = a1;
 if (a1 != (uchar *)0)
 {
  v1 = a1;
  while (*v1)
   ++v1;
  while (v1 > a1)
  {
   v2 = *a1;
   v3 = *v1;
   *a1 = v3;
   *v1 = v2;
   --v1;
   ++a1;
  }
 }
 return result;
}
