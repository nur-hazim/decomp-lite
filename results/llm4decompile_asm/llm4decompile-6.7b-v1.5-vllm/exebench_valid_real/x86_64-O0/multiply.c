void sub_116e(int a0, int a1, int *a2)
{
 int v3 = (a0 * a1) & 0x7FFFFFFF;
 int v4 = v3;
 double v5 = (double)a0 * (double)a1;
 a2[0] = v4;
 if (v4 < 0x40000000)
  v5 = (v5 + 0.5) / 65536.0;
 else
  v5 = (v5 - 0.5) / 65536.0;
 a2[1] = (int)v5;
}
