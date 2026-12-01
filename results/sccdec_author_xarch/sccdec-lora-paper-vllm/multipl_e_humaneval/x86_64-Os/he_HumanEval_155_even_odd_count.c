 struct Assistant sub_10f9(long a) {
    long c;
    long d;
    long e;
    long f;
    long g;
    long h;
    long i;
    long j;
    long k;
    long l;
    long m;
    long n;
    long o;
    long p;
    long q;
    long r;
    long s;
    long t;
    long u;
    long v;
    long w;
    long x;
    long y;
    long z;
    long A;
    long B;
    long C;
    long D;
    long E;
    long F;
    long G;
    long H;
    long I;
    long J;
    long K;
    long L;
    long M;
    long N;
    long O;
    long P;
    long Q;
    long R;
    long S;
    long T;
    long U;
    long V;
    long W;
    long X;
    long Y;
    long Z;
    struct Assistant result;
    c = 0;
    d = 0;
    if (a == 0) {
        goto L1;
    }
    if (a < 0) {
        a = -a;
    }
    while (1) {
        e = a % 10;
        a = a / 10;
        if (e % 2 == 0) {
            c = c + 1;
        } else {
            d = d + 1;
        }
        if (a == 0) {
            goto L1;
        }
    }
L1:
    result.field0 = c;
    result.field1 = d;
    return result;
}
