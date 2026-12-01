void sub_10f9(u32 *dst, u32 *src)
{
 u32 a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p;

 a = 0;
 b = 0;
 c = 0;

 d = src[0];
 e = d & 0xffff;
 d = (d >> 16) & 0xffff;

 f = e * d;
 e = e * e;
 d = d * d;

 d += (f >> 15) & 0xffff;
 f = (f << 17) & 0xffffffff;

 e += f;

 if (e < f)
  d++;

 a = e;
 b = d;

 if (a < e)
  b++;

 c = (c + a) & 0xffffffff;

 if (c < a)
  b++;

 if (b == 0)
  a++;

 dst[0] = c;
 c = 0;

 d = src[1];
 e = d & 0xffff;
 d = (d >> 16) & 0xffff;

 f = e * d;
 e = e * e;
 d = d * d;

 d += (f >> 15) & 0xffff;
 f = (f << 17) & 0xffffffff;

 e += f;

 if (e < f)
  d++;

 a = e;
 b = d;

 if (a & 0x80000000)
  c++;

 a = (a << 1) & 0xffffffff;

 if (a & 0x80000000)
  b++;

 a = (a << 1) & 0xffffffff;

 c = (c + a) & 0xffffffff;

 if (c < a)
  b++;

 if (b == 0)
  c++;

 dst[1] = c;
 c = 0;

 d = src[2];
 e = d & 0xffff;
 d = (d >> 16) & 0xffff;

 f = e * d;
 e = e * e;
 d = d * d;

 d += (f >> 15) & 0xffff;
 f = (f << 17) & 0xffffffff;

 e += f;

 if (e < f)
  d++;

 a = e;
 b = d;

 if (a & 0x80000000)
  c++;

 a = (a << 1) & 0xffffffff;

 if (a & 0x80000000)
  b++;

 a = (a << 1) & 0xffffffff;

 c = (c + a) & 0xffffffff;

 if (c < a)
  b++;

 if (b == 0)
  c++;

 dst[2] = c;
 c = 0;

 d = src[3];
 e = d & 0xffff;
 d = (d >> 16) & 0xffff;

 f = e * d;
 e = e * e;
 d = d * d;

 d += (f >> 15) & 0xffff;
 f = (f << 17) & 0xffffffff;

 e += f;

 if (e < f)
  d++;

 a = e;
 b = d;

 if (a & 0x80000000)
  c++;

 a = (a << 1) & 0xffffffff;

 if (a & 0x80000000)
  b++;

 a = (a << 1) & 0xffffffff;

 c = (c + a) & 0xffffffff;

 if (c < a)
  b++;

 if (b == 0)
  c++;

 dst[3] = c;
 dst[4] = b;
}
