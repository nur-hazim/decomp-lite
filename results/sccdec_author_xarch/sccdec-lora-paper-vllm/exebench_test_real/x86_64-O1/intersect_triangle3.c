 int sub_10f9(double *a, double *b, double *c, double *d, double *e, double *f, double *g, double *h) {
    double a1, a2, a3, b1, b2, b3, c1, c2, c3, d1, d2, d3, e1, e2, e3, f1, f2, f3, g1, g2, g3, h1, h2, h3, i1, i2, i3, j1, j2, j3, k1, k2, k3, l1, l2, l3, m1, m2, m3, n1, n2, n3, o1, o2, o3, p1, p2, p3, q1, q2, q3, r1, r2, r3, s1, s2, s3, t1, t2, t3, u1, u2, u3, v1, v2, v3, w1, w2, w3, x1, x2, x3, y1, y2, y3, z1, z2, z3, A1, A2, A3, B1, B2, B3, C1, C2, C3, D1, D2, D3, E1, E2, E3, F1, F2, F3, G1, G2, G3, H1, H2, H3, I1, I2, I3, J1, J2, J3, K1, K2, K3, L1, L2, L3, M1, M2, M3, N1, N2, N3, O1, O2, O3, P1, P2, P3, Q1, Q2, Q3, R1, R2, R3, S1, S2, S3, T1, T2, T3, U1, U2, U3, V1, V2, V3, W1, W2, W3, X1, X2, X3, Y1, Y2, Y3, Z1, Z2, Z3;
    double det, inv_det;
    a1 = d[0] - c[0];
    a2 = d[1] - c[1];
    a3 = d[2] - c[2];
    b1 = e[0] - c[0];
    b2 = e[1] - c[1];
    b3 = e[2] - c[2];
    c1 = b[0] - a[0];
    c2 = b[1] - a[1];
    c3 = b[2] - a[2];
    d1 = f[0] - a[0];
    d2 = f[1] - a[1];
    d3 = f[2] - a[2];
    e1 = c2 * d3 - c3 * d2;
    e2 = c3 * d1 - c1 * d3;
    e3 = c1 * d2 - c2 * d1;
    f1 = a1 * e3 - a3 * e1;
    f2 = a3 * e2 - a2 * e3;
    f3 = a2 * e1 - a1 * e2;
    g1 = a1 * b2 - a2 * b1;
    g2 = a2 * b3 - a3 * b2;
    g3 = a3 * b1 - a1 * b3;
    h1 = g1 * c1 + g2 * c2 + g3 * c3;
    h2 = g1 * c3 + g2 * c1 + g3 * c2;
    h3 = g1 * c2 + g2 * c3 + g3 * c1;
    if (h1 > 0.0) {
        *h = f1 * a1 + f2 * a2 + f3 * a3;
        if (*h < 0.0 || h1 < *h) {
            return 0;
        }
    } else if (h1 < -0.0) {
        *h = f1 * a1 + f2 * a2 + f3 * a3;
        if (*h > 0.0 || h1 > *h) {
            return 0;
        }
    } else {
        *h = f1 * a1 + f2 * a2 + f3 * a3;
        if (*h < 0.0) {
            return 0;
        }
    }
    *g = g1 * b1 + g2 * b2 + g3 * b3;
    if (*g < 0.0 || h1 + *g < *h) {
        return 0;
    }
    det = h1;
    inv_det = 1.0 / det;
    *f = (e1 * a1 + e2 * a2 + e3 * a3) * inv_det;
    *h = *h * inv_det;
    *g = *g * inv_det;
    return 1;
}
