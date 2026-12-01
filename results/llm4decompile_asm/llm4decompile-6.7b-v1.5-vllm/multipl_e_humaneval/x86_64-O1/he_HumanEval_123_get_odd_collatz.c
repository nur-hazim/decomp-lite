struct sub_1139_t sub_1139(size_t param1) {
    size_t i;
    size_t j;
    size_t k;
    size_t l;
    size_t m;
    size_t n;
    size_t o;
    size_t p;
    size_t q;
    size_t r;
    size_t s;
    size_t t;
    size_t u;
    size_t v;
    size_t w;
    size_t x;
    size_t y;
    size_t z;
    size_t A;
    size_t B;
    size_t C;
    size_t D;
    size_t E;
    size_t F;
    size_t G;
    size_t H;
    size_t I;
    size_t J;
    size_t K;
    struct sub_1139_t result;

    result.a = malloc(16 * sizeof(size_t));
    i = 0;
    j = 1;
    k = 1;
    l = 1;
    m = 1;
    n = 1;
    o = 1;
    p = 1;
    q = 1;
    r = 1;
    s = 1;
    t = 1;
    u = 1;
    v = 1;
    w = 1;
    x = 1;
    y = 1;
    z = 1;
    A = 1;
    B = 1;
    C = 1;
    D = 1;
    E = 1;
    F = 1;
    G = 1;
    H = 1;
    I = 1;
    J = 1;
    K = 1;
    while (param1 != 1) {
        result.a[i] = param1;
        i = i + 1;
        param1 = param1 * 3 + 1;
        if (param1 % 2 == 0) {
            param1 = param1 / 2;
        }
        if (i == k) {
            k = k * 2;
            result.a = realloc(result.a, k * sizeof(size_t));
        }
    }
    result.a[i] = param1;
    i = i + 1;
    result.a = realloc(result.a, i * sizeof(size_t));
    result.b = i;
    for (j = 0; j < i; j = j + 1) {
        for (k = j; k >= 0; k = k - 1) {
            if (result.a[k] > result.a[k + 1]) {
                l = result.a[k + 1];
                result.a[k + 1] = result.a[k];
                result.a[k] = l;
            }
        }
    }
    return result;
}
