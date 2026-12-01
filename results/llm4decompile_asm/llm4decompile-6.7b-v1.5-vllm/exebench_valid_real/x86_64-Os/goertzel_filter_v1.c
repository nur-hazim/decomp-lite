void sub_10f9(short *x, short a, short b)
{
 short c;

 c = x[2];
 x[2] = (a >> 7) - (x[1] >> 14) - (b >> 14);
 x[1] = (a & 0x7fff) * b >> 14;
 x[1] += c;
}
