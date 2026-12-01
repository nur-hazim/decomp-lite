 void sub_116e(u16 *a1, u16 *a2) {
    u16 i;
    u16 j;
    u16 k;
    u16 l;
    u16 m;
    u16 n;
    u16 o;
    u16 p;
    u16 q;
    u16 r;
    u16 s;
    u16 t;
    u16 u;
    u16 v;
    u16 w;
    u16 x;
    u16 y;
    u16 z;
    u16 A;
    u16 B;
    u16 C;
    u16 D;
    u16 E;
    u16 F;
    u16 G;
    u16 H;
    u16 I;
    u16 J;
    u16 K;
    u16 L;
    u16 M;
    u16 N;
    u16 O;
    u16 P;
    u16 Q;
    u16 R;
    u16 S;
    u16 T;
    u16 U;
    u16 V;
    u16 W;
    u16 X;
    u16 Y;
    u16 Z;
    i = 31;
    j = 0;
    k = 0;
    l = 1;
    while (j < i) {
        if (a2[j] != 0) {
            k |= l;
        }
        j++;
        l <<= 1;
    }
    *a1 = k;
}
