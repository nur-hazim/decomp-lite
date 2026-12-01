 void sub_10f9(int i, int j, int k, int *a1, int *a2, int *a3) {
    int l, m, n, o, p, q, r;
    if (i < 0)
        i += 360;
    if (i >= 360)
        i -= 360;
    if (j == 0) {
        *a1 = k;
        *a2 = k;
        *a3 = k;
        return;
    }
    l = 600;
    m = 100008;
    n = l / m;
    o = l % m;
    p = (m - 1) * j;
    q = (o - 1) * j;
    r = (m - o) * j;
    switch (i / n) {
    case 0:
        *a1 = k * (m - o) / m;
        *a2 = k * q / m;
        *a3 = k * r / m;
        break;
    case 1:
        *a1 = k * p / m;
        *a2 = k;
        *a3 = k * r / m;
        break;
    case 2:
        *a1 = k * p / m;
        *a2 = k * (m - o) / m;
        *a3 = k;
        break;
    case 3:
        *a1 = k;
        *a2 = k * p / m;
        *a3 = k * r / m;
        break;
    case 4:
        *a1 = k;
        *a2 = k * q / m;
        *a3 = k * (m - o) / m;
        break;
    default:
        *a1 = k * (m - o) / m;
        *a2 = k;
        *a3 = k * q / m;
        break;
    }
}
