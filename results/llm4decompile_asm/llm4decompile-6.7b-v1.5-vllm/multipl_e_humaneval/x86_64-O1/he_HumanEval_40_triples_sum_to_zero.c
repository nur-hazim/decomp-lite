int sub_1159(size_t *arg0, size_t arg1) {
    size_t *argp;
    size_t tmp;
    size_t tmp___0;
    size_t tmp___1;
    size_t tmp___2;
    size_t tmp___3;
    size_t tmp___4;
    size_t tmp___5;
    size_t tmp___6;
    size_t tmp___7;
    size_t tmp___8;
    size_t tmp___9;
    size_t tmp___10;
    size_t tmp___11;
    size_t tmp___12;
    size_t tmp___13;
    size_t tmp___14;
    size_t tmp___15;
    size_t tmp___16;
    size_t tmp___17;
    size_t tmp___18;
    size_t tmp___19;
    size_t tmp___20;
    size_t tmp___21;
    size_t tmp___22;
    size_t tmp___23;
    size_t tmp___24;
    size_t tmp___25;
    size_t tmp___26;
    size_t tmp___27;
    size_t tmp___28;
    size_t tmp___29;
    size_t tmp___30;
    size_t tmp___31;
    size_t tmp___32;
    size_t tmp___33;
    size_t tmp___34;
    size_t tmp___35;
    size_t tmp___36;
    size_t tmp___37;
    size_t tmp___38;
    size_t tmp___39;
    size_t tmp___40;
    size_t tmp___41;
    size_t tmp___42;
    size_t tmp___43;
    size_t tmp___44;
    size_t tmp___45;
    size_t tmp___46;
    size_t tmp___47;
    size_t tmp___48;
    size_t tmp___49;
    size_t tmp___50;
    size_t tmp___51;
    size_t tmp___52;
    size_t tmp___53;
    size_t tmp___54;
    size_int32_t i;
    size_int32_t j;
    size_int32_t k;
    size_int32_t l;
    size_int32_t m;
    size_int32_t n;
    size_int32_t o;
    size_int32_t p;
    size_int32_t q;
    size_int32_t r;
    size_int32_t s;
    size_int32_t t;
    size_int32_t u;
    size_int32_t v;
    size_int32_t w;
    size_int32_t x;
    size_int32_t y;
    size_int32_t z;
    size_int32_t A;
    size_int32_t B;
    size_int32_t C;
    size_int32_t D;
    size_int32_t E;
    size_int32_t F;
    size_int32_t G;
    size_int32_t H;
    size_int32_t I;
    size_int32_t J;
    size_int32_t K;
    size_int32_t L;
    size_int32_t M;
    size_int32_t N;
    size_int32_t O;
    size_int32_t P;
    size_int32_t Q;
    size_int32_t R;
    size_int32_t S;
    size_int32_t T;
    size_int32_t U;
    size_int32_t V;
    size_int32_t W;
    size_int32_t X;
    size_int32_t Y;
    size_int32_t Z;
    size_int32_t a;
    size_int32_t b;
    size_int32_t c;
    size_int32_t d;
    size_int32_t e;
    size_int32_t f;
    size_int32_t g;
    size_int32_t h;
    size_int32_t i0;
    size_int32_t j0;
    size_int32_t k0;
    size_int32_t l0;
    size_int32_t m0;
    size_int32_t n0;
    size_int32_t o0;
    size_int32_t p0;
    size_int32_t q0;
    size_int32_t r0;
    size_int32_t s0;
    size_int32_t t0;
    size_int32_t u0;
    size_int32_t v0;
    size_int32_t w0;
    size_int32_t x0;
    size_int32_t y0;
    size_int32_t z0;
    size_int32_t a0;
    size_int32_t b0;
    size_int32_t c0;
    size_int32_t d0;
    size_int32_t e0;
    size_int32_t f0;
    size_int32_t g0;
    size_int32_t h0;
    size_int32_t i1;
    size_int32_t j1;
    size_int32_t k1;
    size_int32_t l1;
    size_int32_t m1;
    size_int32_t n1;
    size_int32_t o1;
    size_int32_t p1;
    size_int32_t q1;
    size_int32_t r1;
    size_int32_t s1;
    size_int32_t t1;
    size_int32_t u1;
    size_int32_t v1;
    size_int32_t w1;
    size_int32_t x1;
    size_int32_t y1;
    size_int32_t z1;
    size_int32_t a1;
    size_int32_t b1;
    size_int3size_t *argp0;
    size_t arg10;
    size_int32_t res;

    if (arg1 > 2) {
        goto L2;
    }
    res = 0;
    goto L1;
    L2:;
    argp0 = arg0;
    arg10 = arg1;
    argp = (size_t *)malloc(arg10 * sizeof(size_t));
    if (!argp) {
        res = 0;
        goto L1;
    }
    __memcpy_chk(argp, argp0, arg10 * sizeof(size_t), arg10 * sizeof(size_t));
    L3:;
    i = 0;
    L4:;
    if (i >= arg10) {
        goto L5;
    }
    j = i + 1;
    L6:;
    if (j >= arg10) {
        goto L7;
    }
    if (argp[j] < argp[i]) {
        i = j;
    }
    j = j + 1;
    goto L6;
    L7:;
    tmp = argp[i];
    argp[i] = argp[arg10 - 1];
    argp[arg10 - 1] = tmp;
    arg10 = arg10 - 1;
    i = i + 1;
    goto L3;
    L5:;
    i0 = 0;
    L8:;
    if (i0 >= arg10 - 1) {
        goto L9;
    }
    j0 = i0 + 1;
    L10:;
    if (j0 >= arg10 - 1) {
        goto L11;
    }
    k0 = argp[i0] + argp[j0];
    l0 = argp[arg10 - 1] + argp[j0];
    if (k0 == l0) {
        res = 1;
        goto L1;
    }
    if (k0 < 0) {
        goto L12;
    }
    m0 = argp[i0] + argp[arg10 - 1];
    n0 = argp[j0] + argp[arg10 - 1];
    if (m0 == n0) {
        res = 1;
        goto L1;
    }
    if (m0 < 0) {
        goto L12;
    }
    o0 = argp[i0] + argp[j0] + argp[arg10 - 1];
    if (o0 == 0) {
        res = 1;
        goto L1;
    }
    p0 = argp[i0] + argp[j0] + argp[arg10 - 1];
    if (p0 < 0) {
        goto L12;
    }
    L12:;
    j0 = j0 + 1;
    goto L10;
    L11:;
    i0 = i0 + 1;
    goto L8;
    L9:;
    res = 0;
    L1:;
    free(argp);
    return res;
}
