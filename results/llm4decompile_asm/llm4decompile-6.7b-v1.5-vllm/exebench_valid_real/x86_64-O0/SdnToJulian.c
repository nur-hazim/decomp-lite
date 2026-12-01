void sub_10f9(long a0, int *a1, int *a2, int *a3)
{
 long v1;
 int v2;
 int v3;
 int v4;

 if (a0 <= 0)
  goto skip;
 if (a0 < -10000)
  goto skip;
 if (a0 > 10000)
  goto skip;
 v1 = a0 * 4 + 7238;
 v2 = v1 / 1493;
 if (v2 < -32768)
  goto skip;
 if (v2 > 32767)
  goto skip;
 *a1 = v2;
 v3 = (v1 % 1493) / 597 + 1;
 v1 = v3 * 5 - 3;
 v4 = v1 / 11;
 *a2 = v4;
 *a3 = (v1 % 11) / 2 + 1;
 if (v4 < 10)
  v4 += 3;
 else
 {
  v2++;
  v4 -= 9;
  v2 -= 4800;
 }
 if (v2 <= 0)
  v2--;
 *a1 = v2;
 *a2 = v4;
 *a3 = v3;
 return;
skip:
 *a1 = 0;
 *a2 = 0;
 *a3 = 0;
}
