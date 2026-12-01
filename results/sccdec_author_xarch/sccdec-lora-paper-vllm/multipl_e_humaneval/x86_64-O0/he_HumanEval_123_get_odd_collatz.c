
struct Assistant sub_1139(long a1) {
    long v;
    long s;
    long i;
    long j;
    long a;
    long b;
    long c;
    long d;
    struct Assistant as;
    v = a1;
    s = 16;
    a = 0;
    b = malloc(s * 8);
    c = v;
    while (1) {
        if (c % 2 == 0) {
            if (a == s) {
                s = s * 2;
                b = realloc(b, s * 8);
            }
            b[a++] = c;
            if (c % 2 == 0) {
                c = c / 2;
            } else {
                c = c * 3 + 1;
            }
        } else {
            if (c == 1) {
                if (a == s) {
                    s = s + 1;
                    b = realloc(b, s * 8);
                }
                b[a++] = 1;
                break;
            }
        }
    }
    d = 1;
    while (d < a) {
        i = b[d];
        j = d - 1;
        while (j >= 0 && b[j] > i) {
            b[j + 1] = b[j];
            j = j - 1;
        }
        b[j + 1] = i;
        d = d + 1;
    }
    as.field0 = b;
    as.field1 = a;
    return as;
}
