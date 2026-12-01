 float sub_1160(float *a, float b, float c, int d) {
    float e;
    double f;
    double g;
    double h;
    double i;
    double j;
    double k;
    double l;
    double m;
    double n;
    double o;
    double p;
    double q;
    double r;
    double s;
    double t;
    double u;
    double v;
    double w;
    double x;
    double y;
    double z;
    double A;
    double B;
    double C;
    double D;
    double E;
    double F;
    double G;
    double H;
    double I;
    double J;
    double K;
    double L;
    double M;
    double N;
    double O;
    double P;
    double Q;
    double R;
    double S;
    double T;
    double U;
    double V;
    double W;
    double X;
    double Y;
    double Z;
    if (b < -0.5) {
        if (c < -0.5) {
            e = a[3];
        } else {
            e = a[2];
        }
    } else {
        if (c < -0.5) {
            e = a[1];
        } else {
            e = a[0];
        }
    }
    if (b > 0.5) {
        if (c > 0.5) {
            e = a[3];
        } else {
            e = a[2];
        }
    } else {
        if (c > 0.5) {
            e = a[1];
        } else {
            e = a[0];
        }
    }
    if (d > 0) {
        if (b <= 0.0) {
            b = 0.0;
        }
        if (c <= 0.0) {
            c = 0.0;
        }
        if (b >= 1.0) {
            b = 1.0;
        }
        if (c >= 1.0) {
            c = 1.0;
        }
        f = a[0];
        g = a[1];
        h = a[2];
        i = a[3];
        j = (double)b;
        k = (double)c;
        l = (double)1.0 - k;
        m = (double)1.0 - j;
        n = (double)k * (h - f) + f;
        o = (double)j * (g - f) + f;
        p = (double)l * (i - h) + h;
        q = (double)m * (i - g) + g;
        r = (double)k * (p - q) + q;
        s = (double)j * (r - n) + n;
        t = (double)l * (p - o) + o;
        u = (double)m * (r - t) + t;
        v = (double)k * (u - s) + s;
        w = (double)j * (v - t) + t;
        x = (double)1.0 - j;
        y = (double)1.0 - k;
        z = (double)x * y;
        A = (double)k * y;
        B = (double)j * x;
        C = (double)j * k;
        D = (double)w - v;
        E = (double)u - s;
        F = (double)t - r;
        G = (double)D * z;
        H = (double)E * z;
        I = (double)F * z;
        J = (double)G + s;
        K = (double)H + t;
        L = (double)I + u;
        M = (double)A * (J - K) + K;
        N = (double)B * (L - M) + M;
        O = (double)C * (N - L) + L;
        P = (double)k * (O - J) + J;
        Q = (double)j * (P - N) + N;
        R = (double)l * (Q - P) + P;
        S = (double)m * (R - Q) + Q;
        T = (double)k * (S - R) + R;
        U = (double)j * (T - S) + S;
        V = (double)l * (U - T) + T;
        W = (double)m * (V - U) + U;
        X = (double)k * (W - V) + V;
        Y = (double)j * (X - W) + W;
        Z = (double)l * (Y - X) + X;
        e = (float)Z;
    }
    return e;
}
