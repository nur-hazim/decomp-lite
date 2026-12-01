 int sub_10f9(double *x, double *y, double *z, double *p, double *q, double *r, double *s, double *t, double *u, double *v) {
    double a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p1, q1, r1, s1, t1, u1, v1, w, x1, y1, z1, A, B, C, D, E, F, G, H, I, J, K, L, M, N, O, P, Q, R, S, T, U, V, W, X, Y, Z;
    a = q[0] - z[0];
    b = q[1] - z[1];
    c = q[2] - z[2];
    d = r[0] - z[0];
    e = r[1] - z[1];
    f = r[2] - z[2];
    g = s[0] - z[0];
    h = s[1] - z[1];
    i = s[2] - z[2];
    j = t[0] - z[0];
    k = t[1] - z[1];
    l = t[2] - z[2];
    m = u[0] - z[0];
    n = u[1] - z[1];
    o = u[2] - z[2];
    p1 = y[0] - z[0];
    q1 = y[1] - z[1];
    r1 = y[2] - z[2];
    s1 = x[0] - z[0];
    t1 = x[1] - z[1];
    u1 = x[2] - z[2];
    v1 = v[0] - z[0];
    w = v[1] - z[1];
    x1 = v[2] - z[2];
    y1 = p[0] - z[0];
    z1 = p[1] - z[1];
    A = p[2] - z[2];
    B = (a * r1 - b * q1 - c * p1) * (f * s1 - e * r1 - d * q1) + (b * s1 - c * r1) * (e * p1 - d * s1) + (c * q1 - a * s1) * (d * p1 - f * q1);
    if (B > -1.0e-06) {
        C = (a * r1 - b * q1 - c * p1) * (i * s1 - h * r1 - g * q1) + (b * s1 - c * r1) * (h * p1 - g * s1) + (c * q1 - a * s1) * (g * p1 - i * q1);
        if (C < 0.0) {
            D = (a * r1 - b * q1 - c * p1) * (l * s1 - k * r1 - j * q1) + (b * s1 - c * r1) * (k * p1 - j * s1) + (c * q1 - a * s1) * (j * p1 - l * q1);
            if (D < 0.0) {
                E = (a * r1 - b * q1 - c * p1) * (n * s1 - m * r1 - o * q1) + (b * s1 - c * r1) * (m * p1 - o * s1) + (c * q1 - a * s1) * (o * p1 - n * q1);
                if (E < 0.0) {
                    F = (a * r1 - b * q1 - c * p1) * (v1 * s1 - u1 * r1 - w * q1) + (b * s1 - c * r1) * (u1 * p1 - w * s1) + (c * q1 - a * s1) * (w * p1 - v1 * q1);
                    if (F < 0.0) {
                        G = (a * r1 - b * q1 - c * p1) * (x1 * s1 - y1 * r1 - z1 * q1) + (b * s1 - c * r1) * (y1 * p1 - z1 * s1) + (c * q1 - a * s1) * (z1 * p1 - x1 * q1);
                        if (G < 0.0) {
                            H = (a * r1 - b * q1 - c * p1) * (B * s1 - A * r1 - C * q1) + (b * s1 - c * r1) * (A * p1 - C * s1) + (c * q1 - a * s1) * (C * p1 - B * q1);
                            if (H < 0.0) {
                                I = (a * r1 - b * q1 - c * p1) * (D * s1 - C * r1 - E * q1) + (b * s1 - c * r1) * (C * p1 - E * s1) + (c * q1 - a * s1) * (E * p1 - D * q1);
                                if (I < 0.0) {
                                    J = (a * r1 - b * q1 - c * p1) * (F * s1 - E * r1 - G * q1) + (b * s1 - c * r1) * (E * p1 - G * s1) + (c * q1 - a * s1) * (G * p1 - F * q1);
                                    if (J < 0.0) {
                                        K = (a * r1 - b * q1 - c * p1) * (H * s1 - G * r1 - I * q1) + (b * s1 - c * r1) * (G * p1 - I * s1) + (c * q1 - a * s1) * (I * p1 - H * q1);
                                        if (K < 0.0) {
                                            L = (a * r1 - b * q1 - c * p1) * (J * s1 - I * r1 - K * q1) + (b * s1 - c * r1) * (I * p1 - K * s1) + (c * q1 - a * s1) * (K * p1 - J * q1);
                                            if (L < 0.0) {
                                                M = (a * r1 - b * q1 - c * p1) * (B * s1 - A * r1 - C * q1) + (b * s1 - c * r1) * (A * p1 - C * s1) + (c * q1 - a * s1) * (C * p1 - B * q1);
                                                N = (a * r1 - b * q1 - c * p1) * (D * s1 - C * r1 - E * q1) + (b * s1 - c * r1) * (C * p1 - E * s1) + (c * q1 - a * s1) * (E * p1 - D * q1);
                                                O = (a * r1 - b * q1 - c * p1) * (F * s1 - E * r1 - G * q1) + (b * s1 - c * r1) * (E * p1 - G * s1) + (c * q1 - a * s1) * (G * p1 - F * q1);
                                                P = (a * r1 - b * q1 - c * p1) * (H * s1 - G * r1 - I * q1) + (b * s1 - c * r1) * (G * p1 - I * s1) + (c * q1 - a * s1) * (I * p1 - H * q1);
                                                Q = (a * r1 - b * q1 - c * p1) * (J * s1 - I * r1 - K * q1) + (b * s1 - c * r1) * (I * p1 - K * s1) + (c * q1 - a * s1) * (K * p1 - J * q1);
                                                R = (a * r1 - b * q1 - c * p1) * (L * s1 - K * r1 - M * q1) + (b * s1 - c * r1) * (K * p1 - M * s1) + (c * q1 - a * s1) * (M * p1 - L * q1);
                                                S = (a * r1 - b * q1 - c * p1) * (N * s1 - O * r1 - P * q1) + (b * s1 - c * r1) * (O * p1 - P * s1) + (c * q1 - a * s1) * (P * p1 - N * q1);
                                                T = (a * r1 - b * q1 - c * p1) * (Q * s1 - P * r1 - R * q1) + (b * s1 - c * r1) * (P * p1 - R * s1) + (c * q1 - a * s1) * (R * p1 - Q * q1);
                                                U = (a * r1 - b * q1 - c * p1) * (S * s1 - T * r1 - U * q1) + (b * s1 - c * r1) * (T * p1 - U * s1) + (c * q1 - a * s1) * (U * p1 - S * q1);
                                                V = (a * r1 - b * q1 - c * p1) * (B * s1 - A * r1 - C * q1) + (b * s1 - c * r1) * (A * p1 - C * s1) + (c * q1 - a * s1) * (C * p1 - B * q1);
                                                W = (a * r1 - b * q1 - c * p1) * (D * s1 - C * r1 - E * q1) + (b * s1 - c * r1) * (C * p1 - E * s1) + (c * q1 - a * s1) * (E * p1 - D * q1);
                                                X = (a * r1 - b * q1 - c * p1) * (F * s1 - E * r1 - G * q1) + (b * s1 - c * r1) * (E * p1 - G * s1) + (c * q1 - a * s1) * (G * p1 - F * q1);
                                                Y = (a * r1 - b * q1 - c * p1) * (H * s1 - G * r1 - I * q1) + (b * s1 - c * r1) * (G * p1 - I * s1) + (c * q1 - a * s1) * (I * p1 - H * q1);
                                                Z = (a * r1 - b * q1 - c * p1) * (J * s1 - I * r1 - K * q1) + (b * s1 - c * r1) * (I * p1 - K * s1) + (c * q1 - a * s1) * (K * p1 - J * q1);
                                                *u = (V * W - U * X + R * S - Q * T + H * G - F * I + D * L - C * P + B * K) / 6.0;
                                                *v = (U * Z - T * W - R * Y + Q * X - M * I + L * H - N * G + K * F) / 6.0;
                                                *w = (T * V - S * Z + Q * Y - P * X + M * H - L * G + K * F - J * I) / 6.0;
                                                return 1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}
