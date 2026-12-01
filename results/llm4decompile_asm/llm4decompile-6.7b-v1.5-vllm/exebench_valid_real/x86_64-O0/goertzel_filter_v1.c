void sub_10f9(short *a, short b, short c)
{
 short d;

 d = ((((signed long)a[2]) * (signed long)c) >> 14) - a[1];
 a[1] = a[2];
 a[2] = b >> 7 + d;
}
