void
FUN_001010f9(uint32 A, uint32 B, uint32 C, uint32 D, uint32 E, uint32 F, uint32 G, uint32 H,
            uint32 I, uint32 J, uint32 K, uint32 L, uint32 M, uint32 N, uint32 O, uint32 P)
{
    uint32 Q, R, S, T, U, V, W, X, Y, Z;

    Q = A + B + C + D + E + F + G + H + I + J + K + L + M + N + O + P;
    R = A - B - C - D - E - F - G - H - I - J - K - L - M - N - O - P;
    S = A + B + C + D + E + F + G + H - I - J - K - L - M - N - O - P;
    T = A - B - C - D - E - F - G - H + I + J + K + L + M + N + O + P;
    U = A + B + C + D - E - F - G - H - I - J - K - L + M + N + O + P;
    V = A - B - C - D + E + F + G + H + I + J + K + L - M - N - O - P;
    W = A + B + C + D - E - F - G - H + I + J + K + L - M - N - O - P;
    X = A - B - C - D + E + F + G + H - I - J - K - L + M + N + O + P;
    Y = A + B + C - D - E - F + G - H + I + J - K - L + M - N + O - P;
    Z = A - B - C + D + E + F - G + H - I - J + K + L - M + N - O + P;
}
