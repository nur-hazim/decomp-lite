long sub_112f(long a1, long a2)
{
 long v1; // r4
 long v2; // r5

 if (a1 < 0 || a2 < 2) {
  return 0;
 }
 v1 = 1;
 v2 = 2 % a2;
 while (a1) {
  if (a1 & 1) {
   v1 = sub_112f_aux(v1, v2, a2);
  }
  v2 = sub_112f_aux(v2, v2, a2);
  a1 >>= 1;
 }
 return v1;
}
