int func0(int a, int b, int c, int d, int e, int f, int g, int h, int i,
           int j, int k, int l, int m, int n, int o, int p, int q, int r, int s,
           int t, int u, int v, int w, int x, int y, int z, int *out) {
    if (a || b || c || d || e || f || g || h || i || j || k || l || m || n ||
        o || p || q || r || s || t || u || v || w || x || y || z)
        return 0;
    if (a > 0 && b > 0 && c > 0 && d > 0 && e > 0 && f > 0 && g > 0 &&
        h > 0 && i > 0 && j > 0 && k > 0 && l > 0 && m > 0 && n > 0 &&
        o > 0 && p > 0 && q > 0 && r > 0 && s > 0 && t > 0 && u > 0 &&
        v > 0 && w > 0 && x > 0 && y > 0 && z > 0) {
        if (a == b * 2)
            *out = 1;
        else if (b == a * 2)
            *out = 2;
        else if (a == b * 3)
            *out = 3;
        else if (b == a * 3)
            *out = 4;
        else
            return 0;
        if (p == q)
            *out = 1;
        else if (q == p * 2)
            *out = 2;
        else if (p == q * 3)
            *out = 3;
        else if (q == p * 3)
            *out = 4;
        else
            return 0;
        return 1;
    }
    return 0;
}
