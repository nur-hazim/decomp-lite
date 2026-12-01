 int sub_10f9(char *arg0, double arg1) {
    int i;
    int j;
    int k;
    int l;
    int m;
    int n;
    int o;
    double p;
    int q;
    int r;
    int s;
    int t;
    int u;
    int v;
    int w;
    int x;
    int y;
    int z;
    int A;
    int B;
    int C;
    int D;
    int E;
    int F;
    int G;
    int H;
    int I;
    int J;
    int K;
    int L;
    int M;
    int N;
    int O;
    int P;
    int Q;
    int R;
    int S;
    int T;
    int U;
    int V;
    int W;
    int X;
    int Y;
    int Z;
    A = 0;
    B = 0;
    C = 10000000000;
    D = (int)arg1;
    p = arg1 - (double)D;
    if (arg1 < 0.0) {
        arg0[B++] = '-';
        if (D < 0) {
            D = -D;
        }
    }
    for (i = 10; i > 0; i--) {
        Z = D / C;
        D = D % C;
        if (Z != 0 || A) {
            arg0[B++] = Z + '0';
            A = 1;
        }
        C /= 10;
    }
    if (!A) {
        arg0[B++] = '0';
    }
    C = 100000000;
    p = p * (double)(C * 10);
    D = (int)p;
    if (D < 0) {
        D = -D;
    }
    if (D == 0) {
        arg0[B] = '\0';
        return B;
    }
    arg0[B++] = '.';
    for (i = 9; i > 0; i--) {
        Z = D / C;
        D = D % C;
        arg0[B++] = Z + '0';
        C /= 10;
    }
    arg0[B] = '\0';
    B--;
    while (B > 0) {
        if (arg0[B] == '0') {
            arg0[B] = '\0';
        } else {
            B++;
            break;
        }
        B--;
    }
    return B;
}
