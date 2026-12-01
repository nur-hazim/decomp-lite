
struct Assistant sub_1139(long a, long b) {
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
    long A[5];
    long B[5];
    long C[5];
    long D[5];
    long E[5];
    long F[5];
    long G[5];
    long H[5];
    long I[5];
    long J[5];
    long K[5];
    long L[5];
    long M[5];
    long N[5];
    long O[5];
    long P[5];
    long Q[5];
    long R[5];
    long S[5];
    long T[5];
    long U[5];
    long V[5];
    long W[5];
    long X[5];
    long Y[5];
    long Z[5];
    struct Assistant AA;
    struct Assistant BB;
    struct Assistant CC;
    struct Assistant DD;
    struct Assistant EE;
    struct Assistant FF;
    struct Assistant GG;
    struct Assistant HH;
    struct Assistant II;
    struct Assistant JJ;
    struct Assistant KK;
    struct Assistant LL;
    struct Assistant MM;
    struct Assistant NN;
    struct Assistant OO;
    struct Assistant PP;
    struct Assistant QQ;
    struct Assistant RR;
    struct Assistant SS;
    struct Assistant TT;
    struct Assistant UU;
    struct Assistant VV;
    struct Assistant WW;
    struct Assistant XX;
    struct Assistant YY;
    struct Assistant ZZ;
    A[0] = 0;
    A[1] = 1;
    A[2] = 2;
    A[3] = 3;
    A[4] = 4;
    B[0] = 5;
    B[1] = 6;
    B[2] = 7;
    B[3] = 8;
    B[4] = 9;
    C[0] = 10;
    C[1] = 11;
    C[2] = 12;
    C[3] = 13;
    C[4] = 14;
    D[0] = 15;
    D[1] = 16;
    D[2] = 17;
    D[3] = 18;
    D[4] = 19;
    E[0] = 20;
    E[1] = 21;
    E[2] = 22;
    E[3] = 23;
    E[4] = 24;
    F[0] = 25;
    F[1] = 26;
    F[2] = 27;
    F[3] = 28;
    F[4] = 29;
    G[0] = 30;
    G[1] = 31;
    G[2] = 32;
    G[3] = 33;
    G[4] = 34;
    H[0] = 35;
    H[1] = 36;
    H[2] = 37;
    H[3] = 38;
    H[4] = 39;
    I[0] = 40;
    I[1] = 41;
    I[2] = 42;
    I[3] = 43;
    I[4] = 44;
    J[0] = 45;
    J[1] = 46;
    J[2] = 47;
    J[3] = 48;
    J[4] = 49;
    K[0] = 50;
    K[1] = 51;
    K[2] = 52;
    K[3] = 53;
    K[4] = 54;
    L[0] = 55;
    L[1] = 56;
    L[2] = 57;
    L[3] = 58;
    L[4] = 59;
    M[0] = 60;
    M[1] = 61;
    M[2] = 62;
    M[3] = 63;
    M[4] = 64;
    N[0] = 65;
    N[1] = 66;
    N[2] = 67;
    N[3] = 68;
    N[4] = 69;
    O[0] = 70;
    O[1] = 71;
    O[2] = 72;
    O[3] = 73;
    O[4] = 74;
    P[0] = 75;
    P[1] = 76;
    P[2] = 77;
    P[3] = 78;
    P[4] = 79;
    Q[0] = 80;
    Q[1] = 81;
    Q[2] = 82;
    Q[3] = 83;
    Q[4] = 84;
    R[0] = 85;
    R[1] = 86;
    R[2] = 87;
    R[3] = 88;
    R[4] = 89;
    S[0] = 90;
    S[1] = 91;
    S[2] = 92;
    S[3] = 93;
    S[4] = 94;
    T[0] = 95;
    T[1] = 96;
    T[2] = 97;
    T[3] = 98;
    T[4] = 99;
    U[0] = 100;
    U[1] = 101;
    U[2] = 102;
    U[3] = 103;
    U[4] = 104;
    V[0] = 105;
    V[1] = 106;
    V[2] = 107;
    V[3] = 108;
    V[4] = 109;
    W[0] = 110;
    W[1] = 111;
    W[2] = 112;
    W[3] = 113;
    W[4] = 114;
    X[0] = 115;
    X[1] = 116;
    X[2] = 117;
    X[3] = 118;
    X[4] = 119;
    Y[0] = 120;
    Y[1] = 121;
    Y[2] = 122;
    Y[3] = 123;
    Y[4] = 124;
    Z[0] = 125;
    Z[1] = 126;
    Z[2] = 127;
    Z[3] = 128;
    Z[4] = 129;
    if (a < b) {
        i = a;
        j = b;
    } else {
        i = b;
        j = a;
    }
    k = 0;
    l = 0;
    while (l < 5) {
        if (A[l] <= i) {
            if (A[l] >= j) {
                k = k + 1;
            }
        }
        l = l + 1;
    }
    if (k == 0) {
        m = 0;
    } else {
        m = malloc(k * 8);
        if (m == 0) {
            n = 0;
        } else {
            n = 0;
            o = 0;
            while (o < 5) {
                if (A[o] <= i) {
                    if (A[o] >= j) {
                        m[n] = A[o];
                        n = n + 1;
                    }
                }
                o = o + 1;
            }
        }
    }
    AA.count = k;
    AA.values = m;
    return AA;
}
