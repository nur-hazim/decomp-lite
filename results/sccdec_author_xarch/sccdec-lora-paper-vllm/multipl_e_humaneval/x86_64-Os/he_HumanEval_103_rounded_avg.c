
struct Assistant *sub_1139(struct Assistant *env, long x, long y) {
    long i;
    long j;
    long k;
    long l;
    char buf[128];
    char *s;
    if (x > y) {
        env->status = 2;
        env->value = -1;
        env->prints = -1;
        return env;
    }
    i = (x + y) / 2;
    if (i % 2 == 0) {
        i += 1;
    }
    if (i % 2 == 0) {
        i += 1;
    }
    j = 0;
    while (i > 0) {
        buf[j] = (i % 2) + '0';
        i = i / 2;
        j += 1;
    }
    buf[j] = '\0';
    s = (char *)malloc(j + 3);
    s[0] = 'b';
    s[1] = '0';
    s[2] = 'b';
    for (k = 0; k < j; k += 1) {
        l = j - k - 1;
        s[k + 3] = buf[l];
    }
    env->status = 4;
    env->prints = s;
    s[j + 3] = '\0';
    return env;
}
