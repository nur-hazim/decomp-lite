 void sub_10f9(signed short *a1, signed short a2, signed short a3)
{
    signed short v1;
    v1 = (((signed long)a1[1] * (signed long)a3) >> 14) - a1[2];
    a1[2] = a1[1];
    a1[1] = (signed short)(v1 + (a2 >> 7));
}
