 void sub_10f9(short *a1, short a2, short a3) {
 a1[1] = (a1[1] * a3) >> 14;
 a1[1] += a2 >> 7;
 a1[1] -= a1[2];
 a1[2] = a1[1];
}
