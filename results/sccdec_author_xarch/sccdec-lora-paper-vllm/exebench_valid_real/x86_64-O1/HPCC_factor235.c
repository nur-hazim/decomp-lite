uchar sub_10f9(int arg0, int *arg1) {
    int i;
    int j;
    int k;
    int l;
    int m;
    int n;
    int o;
    int p;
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
    i = arg0;
    j = arg0;
    k = arg0;
    l = arg0;
    m = arg0;
    n = arg0;
    o = arg0;
    p = arg0;
    q = arg0;
    r = arg0;
    s = arg0;
    t = arg0;
    u = arg0;
    v = arg0;
    w = arg0;
    x = arg0;
    y = arg0;
    z = arg0;
    A = arg0;
    B = arg0;
    C = arg0;
    D = arg0;
    E = arg0;
    F = arg0;
    G = arg0;
    H = arg0;
    I = arg0;
    J = arg0;
    K = arg0;
    L = arg0;
    M = arg0;
    N = arg0;
    O = arg0;
    P = arg0;
    Q = arg0;
    R = arg0;
    S = arg0;
    T = arg0;
    U = arg0;
    V = arg0;
    W = arg0;
    X = arg0;
    Y = arg0;
    Z = arg0;
    *(arg1 + 2) = 0;
    *(arg1 + 1) = 0;
    *(arg1 + 0) = 0;
    if (i % 2 == 1) {
        if (i / 3 * 3 == i) {
            *(arg1 + 2) = i;
            if (i == 1) {
                return 0;
            }
            return 1;
        }
        if (i / 5 * 5 == i) {
            if (i > 1) {
                while (1) {
                    i = i / 2;
                    if (i < 2) {
                        break;
                    }
                    if (i % 2 == 1) {
                        *(arg1 + 1) = k;
                        break;
                    }
                    k = k + 1;
                }
                while (1) {
                    i = i / 3;
                    if (i < 3) {
                        break;
                    }
                    if (i % 3 == 0) {
                        *(arg1 + 2) = l;
                        break;
                    }
                    l = l + 1;
                }
                while (1) {
                    i = i / 5;
                    if (i < 5) {
                        break;
                    }
                    if (i % 5 == 0) {
                        *(arg1 + 0) = m;
                        break;
                    }
                    m = m + 1;
                }
                return 1;
            }
        }
    }
    return 0;
}
