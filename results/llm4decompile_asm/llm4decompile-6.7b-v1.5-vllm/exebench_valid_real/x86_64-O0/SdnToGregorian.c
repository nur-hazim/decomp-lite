void sub_10f9(long a0, int *a1, int *a2, int *a3)
{
 long v1;
 int v2;
 int v3;
 int v4;
 int v5;

 if (a0 <= 0 || a0 > 2147483647L)
  goto skip;

 v1 = a0 + 20000 - 1;
 v2 = v1 / 146097;
 v1 = v1 % 146097;
 v3 = v2 * 100 + v1 / 36524 + 1;
 v4 = v1 % 36524 / 1461;
 v1 = v1 % 36524 % 1461;
 v5 = v1 * 5 / 1460 + 1;
 v1 = v4 * 5 - 3;
 v2 = v1 / 153;
 v3 += v1 / 153 * 3;
 v4 = v1 % 153 / 5;

 if (v2 < 10)
  v2 += 3;
 else
 {
  v3++;
  v2 -= 9;
  v3 -= 4800;
 }

 if (v3 <= 0)
  v3--;

 *a1 = v3;
 *a2 = v2;
 *a3 = v4;
 return;

skip:
 *a1 = 0;
 *a2 = 0;
 *a3 = 0;
 return;
}
