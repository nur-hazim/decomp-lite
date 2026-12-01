void sub_10f9(short *x, short a, short b)
{
 short c;

 c = x[2];
 x[2] = x[1];
 x[1] = (x[1] * b >> 14) - x[2] + (a >> 7);
 x[0] = (x[0] * b >> 14) - c;
}
