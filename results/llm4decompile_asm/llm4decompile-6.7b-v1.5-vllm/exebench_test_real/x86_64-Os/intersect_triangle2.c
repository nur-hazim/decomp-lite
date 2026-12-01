int sub_10f9(double *x, double *y, double *z, double *p, double *q, double *r, double *s, double *t)
{
    double a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p1, q1, r1, s1, t1, u, v, w, x1, y1, z1, A, B, C, D, E, F, G, H, I, J, K, L, M, N, O, P, Q, R, S, T, U, V, W, X, Y, Z;
    a = q[0] - z[0];
    b = q[1] - z[1];
    c = q[2] - z[2];
    d = p[0] - z[0];
    e = p[1] - z[1];
    f = p[2] - z[2];
    g = y[0] - z[0];
    h = y[1] - z[1];
    i = y[2] - z[2];
    j = x[0] - z[0];
    k = x[1] - z[1];
    l = x[2] - z[2];
    m = i * c - h * f;
    n = h * e - g * f;
    o = g * d - k * c;
    p1 = j * c - l * f;
    q1 = k * e - l * d;
    r1 = l * b - j * a;
    s1 = m * k + n * l;
    t1 = n * j + o * l;
    u = m * i - o * g;
    v = j * b - k * a;
    w = p1 * k + q1 * l;
    x1 = q1 * j + r1 * l;
    y1 = r1 * g - p1 * f;
    z1 = u * k + v * l;
    A = u * j + w * l;
    B = w * g - v * f;
    C = x1 * k + y1 * l;
    D = y1 * j + z1 * l;
    E = z1 * g - x1 * f;
    F = m * n;
    G = n * o;
    H = o * p1;
    I = p1 * q1;
    J = q1 * r1;
    K = r1 * s1;
    L = s1 * t1;
    M = t1 * u;
    N = u * v;
    O = v * w;
    P = w * x1;
    Q = x1 * y1;
    R = y1 * z1;
    S = z1 * A;
    T = A + B;
    U = B + C;
    V = C + D;
    W = D + E;
    if (F < G) {
        if (F < H) {
            if (F < I) {
                if (F < J) {
                    if (F < K) {
                        if (F < L) {
                            if (F < M) {
                                if (F < N) {
                                    if (F < O) {
                                        if (F < P) {
                                            if (F < Q) {
                                                if (F < R) {
                                                    if (F < S) {
                                                        *t = -1.0 / F * (a * m + b * n + c * o);
                                                        *s = -1.0 / F * T;
                                                        *r = -1.0 / F * U;
                                                        return 0;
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
        }
    } else {
        if (G < H) {
            if (G < I) {
                if (G < J) {
                    if (G < K) {
                        if (G < L) {
                            if (G < M) {
                                if (G < N) {
                                    if (G < O) {
                                        if (G < P) {
                                            if (G < Q) {
                                                if (G < R) {
                                                    *t = -1.0 / G * (a * n + b * o + c * p1);
                                                    *s = -1.0 / G * U;
                                                    *r = -1.0 / G * V;
                                                    return 0;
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
        } else {
            if (H < I) {
                if (H < J) {
                    if (H < K) {
                        if (H < L) {
                            if (H < M) {
                                if (H < N) {
                                    if (H < O) {
                                        if (H < P) {
                                            if (H < Q) {
                                                if (H < R) {
                                                    *t = -1.0 / H * (a * o + b * p1 + c * q1);
                                                    *s = -1.0 / H * V;
                                                    *r = -1.0 / H * W;
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if (I < J) {
                    if (I < K) {
                        if (I < L) {
                            if (I < M) {
                                if (I < N) {
                                    if (I < O) {
                                        if (I < P) {
                                            if (I < Q) {
                                                if (I < R) {
                                                    *t = -1.0 / I * (a * p1 + b * q1 + c * r1);
                                                    *s = -1.0 / I * W;
                                                    *r = -1.0 / I * X;
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (J < K) {
                        if (J < L) {
                            if (J < M) {
                                if (J < N) {
                                    if (J < O) {
                                        if (J < P) {
                                            if (J < Q) {
                                                if (J < R) {
                                                    *t = -1.0 / J * (a * q1 + b * r1 + c * s1);
                                                    *s = -1.0 / J * X;
                                                    *r = -1.0 / J * Y;
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (K < L) {
                            if (K < M) {
                                if (K < N) {
                                    if (K < O) {
                                        if (K < P) {
                                            if (K < Q) {
                                                if (K < R) {
                                                    *t = -1.0 / K * (a * r1 + b * s1 + c * t1);
                                                    *s = -1.0 / K * Y;
                                                    *r = -1.0 / K * Z;
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (L < M) {
                                if (L < N) {
                                    if (L < O) {
                                        if (L < P) {
                                            if (L < Q) {
                                                if (L < R) {
                                                    *t = -1.0 / L * (a * s1 + b * t1 + c * u);
                                                    *s = -1.0 / L * Z;
                                                    *r = -1.0 / L * A;
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (M < N) {
                                    if (M < O) {
                                        if (M < P) {
                                            if (M < Q) {
                                                if (M < R) {
                                                    *t = -1.0 / M * (a * t1 + b * u + c * v);
                                                    *s = -1.0 / M * A;
                                                    *r = -1.0 / M * B;
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (N < O) {
                                        if (N < P) {
                                            if (N < Q) {
                                                if (N < R) {
                                                    *t = -1.0 / N * (a * u + b * v + c * w);
                                                    *s = -1.0 / N * B;
                                                    *r = -1.0 / N * C;
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (O < P) {
                                            if (O < Q) {
                                                if (O < R) {
                                                    *t = -1.0 / O * (a * v + b * w + c * x1);
                                                    *s = -1.0 / O * C;
                                                    *r = -1.0 / O * D;
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (P < Q) {
                                                if (P < R) {
                                                    *t = -1.0 / P * (a * w + b * x1 + c * y1);
                                                    *s = -1.0 / P * D;
                                                    *r = -1.0 / P * E;
                                                    return 0;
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
    }
    *t = -1.0 / F * (a * m + b * n + c * o);
    *s = -1.0 / F * T;
    *r = -1.0 / F * U;
    return 1;
}
