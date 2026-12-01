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
        E = (double)v - u;
        F = (double)u - t;
        G = (double)t - s;
        H = (double)s - w;
        I = (double)w - D;
        J = (double)v - E;
        K = (double)u - F;
        L = (double)t - G;
        M = (double)s - H;
        N = (double)z * (I + M);
        O = (double)A * (J + L);
        P = (double)B * (K + M);
        Q = (double)C * (L + N);
        R = (double)z * (P + Q);
        S = (double)A * (R + I);
        T = (double)B * (S + J);
        U = (double)C * (T + K);
        V = (double)z * (U + R);
        W = (double)A * (V + S);
        X = (double)B * (W + T);
        Y = (double)C * (X + U);
        Z = (double)z * (Y + V);
        e = (float)((double)Z + (double)W);
    }
    return e;
}
