uchar sub_10f9(uchar *a, uchar len, uchar sum) {
 uchar i;
 uchar j;
 uchar k;
 uchar l;
 uchar m;
 uchar n;
 uchar o;
 uchar p;
 uchar q;
 uchar r;
 uchar s;
 uchar t;
 uchar u;
 uchar v;
 uchar w;
 uchar x;
 uchar y;
 uchar z;
 uchar A;
 uchar B;
 uchar C;
 uchar D;
 uchar E;
 uchar F;
 uchar G;
 uchar H;
 uchar I;
 uchar J;
 uchar K;
 uchar L;
 uchar M;
 uchar N;
 uchar O;
 uchar P;
 uchar Q;
 uchar R;
 uchar S;
 uchar T;
 uchar U;
 uchar V;
 uchar W;
 uchar X;
 uchar Y;
 uchar Z;
 uchar sum2;
 i = 0;
 j = len;
 k = len;
 l = len;
 m = len;
 n = len;
 o = len;
 p = len;
 q = len;
 r = len;
 s = len;
 t = len;
 u = len;
 v = len;
 w = len;
 x = len;
 y = len;
 z = len;
 A = len;
 B = len;
 C = len;
 D = len;
 E = len;
 F = len;
 G = len;
 H = len;
 I = len;
 J = len;
 K = len;
 L = len;
 M = len;
 N = len;
 O = len;
 P = len;
 Q = len;
 R = len;
 S = len;
 T = len;
 U = len;
 V = len;
 W = len;
 X = len;
 Y = len;
 Z = len;
 sum2 = 0;
 while (i < (len / 2)) {
  Z = a[i];
  Y = a[j - 1];
  if (Z != Y) {
   return 0;
  }
  i += 1;
  j -= 1;
 }
 while (k < len) {
  X = a[k];
  sum2 += X;
  k += 1;
 }
 if (sum2 <= sum) {
  return 1;
 } else {
  return 0;
 }
}
