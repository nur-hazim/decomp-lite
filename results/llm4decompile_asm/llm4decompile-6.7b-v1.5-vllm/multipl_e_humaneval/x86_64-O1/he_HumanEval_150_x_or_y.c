long sub_10f9(long a0, long a1, long a2)
{
 long v3; // r4
 long v4; // r5
 long v5; // r6
 long v6; // r7
 long v7; // r8
 long v8; // r9

 v3 = 2;
 v4 = 1;
 v5 = a0;
 v6 = a1;
 v7 = a2;
 v8 = 0;
 while (v5 > 1)
 {
  if (v5 < v3 * v3)
   return v6;
  if (v5 % v3)
   goto L10;
  v5 /= v3;
  v4 = v3;
  v8 = 1;
L10:
  v3 += 2;
 }
 if (v8)
  return v7;
 return v6;
}
