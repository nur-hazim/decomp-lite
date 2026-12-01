 int sub_10f9(double *a, double *b, double *c, double *d, double *e, double *f, double *g, double *h, double *i, double *j, double *k, double *l) {
    double a1, a2, a3, b1, b2, b3, c1, c2, c3, d1, d2, d3, e1, e2, e3, f1, f2, f3, g1, g2, g3, h1, h2, h3, i1, i2, i3, j1, j2, j3, k1, k2, k3, l1, l2, l3, m1, m2, m3, n1, n2, n3, o1, o2, o3, p1, p2, p3, q1, q2, q3, r1, r2, r3, s1, s2, s3, t1, t2, t3, u1, u2, u3, v1, v2, v3, w1, w2, w3, x1, x2, x3, y1, y2, y3, z1, z2, z3, A1, A2, A3, B1, B2, B3, C1, C2, C3, D1, D2, D3, E1, E2, E3, F1, F2, F3, G1, G2, G3, H1, H2, H3, I1, I2, I3, J1, J2, J3, K1, K2, K3, L1, L2, L3, M1, M2, M3, N1, N2, N3, O1, O2, O3, P1, P2, P3, Q1, Q2, Q3, R1, R2, R3, S1, S2, S3, T1, T2, T3, U1, U2, U3, V1, V2, V3, W1, W2, W3, X1, X2, X3, Y1, Y2, Y3, Z1, Z2, Z3;
    a1 = a[0];
    a2 = a[1];
    a3 = a[2];
    b1 = b[0];
    b2 = b[1];
    b3 = b[2];
    c1 = c[0];
    c2 = c[1];
    c3 = c[2];
    d1 = d[0];
    d2 = d[1];
    d3 = d[2];
    e1 = e[0];
    e2 = e[1];
    e3 = e[2];
    f1 = f[0];
    f2 = f[1];
    f3 = f[2];
    g1 = g[0];
    g2 = g[1];
    g3 = g[2];
    h1 = h[0];
    h2 = h[1];
    h3 = h[2];
    i1 = i[0];
    i2 = i[1];
    i3 = i[2];
    j1 = e2 - f2;
    j2 = e3 - f3;
    j3 = d2 - c2;
    k1 = e1 - f1;
    k2 = e3 - f3;
    k3 = d1 - c1;
    l1 = e1 - f1;
    l2 = e2 - f2;
    l3 = d3 - c3;
    m1 = b2 - a2;
    m2 = b3 - a3;
    m3 = b1 - a1;
    n1 = j1 * m1 - k1 * m2;
    n2 = j2 * m1 - k2 * m2;
    n3 = j3 * m1 - k3 * m2;
    o1 = l1 * m2 - k1 * m3;
    o2 = l2 * m2 - k2 * m3;
    o3 = l3 * m2 - k3 * m3;
    p1 = j1 * m3 - k1 * m1;
    p2 = j2 * m3 - k2 * m1;
    p3 = j3 * m3 - k3 * m1;
    q1 = b1 - a1;
    q2 = b2 - a2;
    q3 = b3 - a3;
    r1 = n1 * q1 + o1 * q2 + p1 * q3;
    r2 = n2 * q1 + o2 * q2 + p2 * q3;
    r3 = n3 * q1 + o3 * q2 + p3 * q3;
    if (r1 > -1.0e-06) {
        if (r1 < -1.0e-06) {
            return 0;
        }
        s1 = b[0] * d1 + b[1] * d2 + b[2] * d3;
        if (s1 < 0.0) {
            return 0;
        }
        if (s1 > r1) {
            return 0;
        }
        *h = s1 + r1;
        if (*h < r1) {
            return 0;
        }
        s2 = b[0] * d2 + b[1] * d3 + b[2] * d1;
        if (s2 < 0.0) {
            return 0;
        }
        if (s2 > r1) {
            return 0;
        }
        *h += s2;
        if (*h < r1) {
            return 0;
        }
    } else {
        if (r1 < 1.0e-06) {
            return 0;
        }
        s1 = b[0] * d1 + b[1] * d2 + b[2] * d3;
        if (s1 < 0.0) {
            return 0;
        }
        if (s1 > r1) {
            return 0;
        }
        *h = s1 + r1;
        if (*h < r1) {
            return 0;
        }
        s2 = b[0] * d2 + b[1] * d3 + b[2] * d1;
        if (s2 < 0.0) {
            return 0;
        }
        if (s2 > r1) {
            return 0;
        }
        *h += s2;
        if (*h < r1) {
            return 0;
        }
    }
    A1 = e1 - c1;
    A2 = e2 - c2;
    A3 = e3 - c3;
    B1 = g1 - f1;
    B2 = g2 - f2;
    B3 = g3 - f3;
    C1 = h1 - f1;
    C2 = h2 - f2;
    C3 = h3 - f3;
    D1 = j1 * A1 + k1 * A2 + l1 * A3;
    D2 = j2 * A1 + k2 * A2 + l2 * A3;
    D3 = j3 * A1 + k3 * A2 + l3 * A3;
    E1 = j1 * B1 + k1 * B2 + l1 * B3;
    E2 = j2 * B1 + k2 * B2 + l2 * B3;
    E3 = j3 * B1 + k3 * B2 + l3 * B3;
    F1 = j1 * C1 + k1 * C2 + l1 * C3;
    F2 = j2 * C1 + k2 * C2 + l2 * C3;
    F3 = j3 * C1 + k3 * C2 + l3 * C3;
    G1 = m1 * A1 + n1 * B1 + o1 * C1;
    G2 = m1 * A2 + n2 * B2 + o2 * C2;
    G3 = m1 * A3 + n3 * B3 + o3 * C3;
    H1 = m2 * A1 + n1 * B2 + o1 * C2;
    H2 = m2 * A2 + n2 * B2 + o2 * C2;
    H3 = m2 * A3 + n3 * B3 + o3 * C3;
    I1 = m3 * A1 + n1 * B3 + o1 * C3;
    I2 = m3 * A2 + n2 * B3 + o2 * C3;
    I3 = m3 * A3 + n3 * B3 + o3 * C3;
    J1 = -D1 * G1 - E1 * H1 - F1 * I1;
    J2 = -D2 * G1 - E2 * H1 - F2 * I1;
    J3 = -D3 * G1 - E3 * H1 - F3 * I1;
    K1 = -D1 * G2 - E1 * H2 - F1 * I2;
    K2 = -D2 * G2 - E2 * H2 - F2 * I2;
    K3 = -D3 * G2 - E3 * H2 - F3 * I2;
    L1 = -D1 * G3 - E1 * H3 - F1 * I3;
    L2 = -D2 * G3 - E2 * H3 - F2 * I3;
    L3 = -D3 * G3 - E3 * H3 - F3 * I3;
    M1 = -D1 * H1 - E1 * I1 - F1 * G1;
    M2 = -D2 * H1 - E2 * I1 - F2 * G1;
    M3 = -D3 * H1 - E3 * I1 - F3 * G1;
    N1 = -D1 * H2 - E1 * I2 - F1 * G2;
    N2 = -D2 * H2 - E2 * I2 - F2 * G2;
    N3 = -D3 * H2 - E3 * I2 - F3 * G2;
    O1 = -D1 * H3 - E1 * I3 - F1 * G3;
    O2 = -D2 * H3 - E2 * I3 - F2 * G3;
    O3 = -D3 * H3 - E3 * I3 - F3 * G3;
    P1 = A1 * J1 + B1 * K1 + C1 * L1;
    P2 = A2 * J1 + B2 * K1 + C2 * L1;
    P3 = A3 * J1 + B3 * K1 + C3 * L1;
    Q1 = A1 * J2 + B1 * K2 + C1 * L2;
    Q2 = A2 * J2 + B2 * K2 + C2 * L2;
    Q3 = A3 * J2 + B3 * K2 + C3 * L2;
    R1 = A1 * J3 + B1 * K3 + C1 * L3;
    R2 = A2 * J3 + B2 * K3 + C2 * L3;
    R3 = A3 * J3 + B3 * K3 + C3 * L3;
    S1 = B1 * M1 + C1 * N1 + A1 * O1;
    S2 = B2 * M1 + C2 * N1 + A2 * O1;
    S3 = B3 * M1 + C3 * N1 + A3 * O1;
    T1 = B1 * M2 + C1 * N2 + A1 * O2;
    T2 = B2 * M2 + C2 * N2 + A2 * O2;
    T3 = B3 * M2 + C3 * N2 + A3 * O2;
    U1 = B1 * M3 + C1 * N3 + A1 * O3;
    U2 = B2 * M3 + C2 * N3 + A2 * O3;
    U3 = B3 * M3 + C3 * N3 + A3 * O3;
    V1 = -G1 * S1 - H1 * T1 - I1 * U1;
    V2 = -G2 * S1 - H2 * T1 - I2 * U1;
    V3 = -G3 * S1 - H3 * T1 - I3 * U1;
    W1 = -G1 * S2 - H1 * T2 - I1 * U2;
    W2 = -G2 * S2 - H2 * T2 - I2 * U2;
    W3 = -G3 * S2 - H3 * T2 - I3 * U2;
    X1 = -G1 * S3 - H1 * T3 - I1 * U3;
    X2 = -G2 * S3 - H2 * T3 - I2 * U3;
    X3 = -G3 * S3 - H3 * T3 - I3 * U3;
    Y1 = C1 * V1 + B1 * W1 + A1 * X1;
    Y2 = C2 * V1 + B2 * W1 + A2 * X1;
    Y3 = C3 * V1 + B3 * W1 + A3 * X1;
    Z1 = C1 * V2 + B1 * W2 + A1 * X2;
    Z2 = C2 * V2 + B2 * W2 + A2 * X2;
    Z3 = C3 * V2 + B3 * W2 + A3 * X2;
    *i = 1.0 / r1 * (A1 * Y1 + B1 * Y2 + C1 * Y3);
    *h *= 1.0 / r1;
    *g = 1.0 / r1 * (A2 * Y1 + B2 * Y2 + C2 * Y3);
    return 1;
}
