void sub_10f9(int a0, int a1, int a2, int *a3)
{
 int v3;
 a2 += 100;
 if (a1 > 2)
  a1 -= 3;
 else
  a1 += 9;
 a2--;
 a2 *= 1493;
 a2 /= 4;
 a1 *= 153;
 a1 += 2;
 a1 /= 5;
 v3 = a2 + a1 + a0;
 v3 -= 35314;
 if (v3 > 59)
  v3--;
 *a3 = v3;
 return;
}
