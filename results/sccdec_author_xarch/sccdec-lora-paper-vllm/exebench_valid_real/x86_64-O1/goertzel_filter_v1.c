 void sub_10f9(short *a1, short a2, short a3)
{
 short v1 = *(a1 + 1);
 short v2 = *(a1 + 2);
 *(a1 + 2) = v1;
 *(a1 + 1) = (v2 + ((v1 * a3) >> 14) - (a2 >> 7));
 return;
}
