void FFT_F(float *dat, float *w)
{
    int n, m, j, k, a, b;
    float s, t, u;

    n = 32;
    m = n >> 1;


    for (j = 0; j < n; j += 4) {
        a = j;
        b = j + 1;
        s = dat[a] + dat[b];
        t = dat[a] - dat[b];
        a = j + 2;
        b = j + 3;
        u = dat[a] + dat[b];
        dat[a] = dat[a] - dat[b];
        dat[b] = s - u;
        dat[a] += dat[a];
        dat[b] += dat[b];
        dat[j] = s + u;
        dat[j + 1] = t + dat[a];
        dat[j + 2] = s - u;
        dat[j + 3] = t - dat[a];
    }


    for (j = 0; j < n; j += 8) {
        a = j;
        b = j + 4;
        s = dat[a] + dat[b];
        dat[b] = dat[a] - dat[b];
        dat[a] = s;
        a = j + 2;
        b = j + 6;
        s = dat[a] + dat[b];
        dat[b] = dat[a] - dat[b];
        dat[a] = s;
        a = j + 1;
        b = j + 5;
        s = dat[a] + dat[b];
        t = dat[a] - dat[b];
        a = j + 3;
        b = j + 7;
        u = dat[a] + dat[b];
        dat[a] = dat[a] - dat[b];
        dat[b] = s - u;
        dat[a] += dat[a];
        dat[b] += dat[b];
        dat[j + 1] = s + u;
        dat[j + 5] = t + dat[a];
        dat[j + 3] = s - u;
        dat[j + 7] = t - dat[a];
    }


    for (j = 0; j < n; j += 16) {
        a = j;
        b = j + 8;
        s = dat[a] + dat[b];
        dat[b] = dat[a] - dat[b];
        dat[a] = s;
        a = j + 4;
        b = j + 12;
        s = dat[a] + dat[b];
        dat[b] = dat[a] - dat[b];
        dat[a] = s;
        a = j + 1;
        b = j + 9;
        k = 2;
        for (u = 0.5; u < m; u *= 2) {
            s = dat[a] + dat[b];
            t = dat[a] - dat[b];
            a = j;
            b = j + k;
            dat[b] = dat[a] - dat[b];
            dat[a] = s;
            dat[b] += dat[b];
            dat[j + k] = s + t;
            dat[j + k + 1] = s - t;
            k <<= 1;
        }
    }


    a = 0;
    b = 16;
    s = dat[a] + dat[b];
    dat[b] = dat[a] - dat[b];
    dat[a] = s;
    a = 8;
    b = 24;
    s = dat[a] + dat[b];
    dat[b] = dat[a] - dat[b];
    dat[a] = s;
    a = 1;
    b = 17;
    k = 2;
    for (u = 0.5; u < m; u *= 2) {
        s = dat[a] + dat[b];
        t = dat[a] - dat[b];
        a = 0;
        b = k;
        dat[b] = dat[a] - dat[b];
        dat[a] = s;
        dat[b] += dat[b];
        dat[k] = s + t;
        dat[k + 1] = s - t;
        k <<= 1;
    }


    j = 0;
    for (k = 1; k < m; k += 2) {
        a = j;
        b = k;
        s = w[b] * dat[a + 1] + w[b + 1] * dat[a];
        t = w[b] * dat[a] - w[b + 1] * dat[a + 1];
        a = j + m;
        b = k + m;
        u = dat[a] + dat[b];
        dat[b] = dat[a] - dat[b];
        dat[a] = u;
        dat[j + k] = s + dat[b];
        dat[j + k + 1] = t + dat[b + 1];
        dat[j + k + m] = s - dat[b];
        dat[j + k + m + 1] = t - dat[b + 1];
    }
}
