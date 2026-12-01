void __block_reduce_fma_1024(float *s, int n) {
  int i, j;
  __m256 a, b, c, d, e, f, g, h;
  for (i = 0; i < 1024; i += 8) {
    a = _mm256_loadu_ps((float *)s);
    b = _mm256_loadu_ps((float *)s + 32);
    c = _mm256_loadu_ps((float *)s + 64);
    d = _mm256_loadu_ps((float *)s + 96);
    e = _mm256_loadu_ps((float *)s + 128);
    f = _mm256_loadu_ps((float *)s + 160);
    g = _mm256_loadu_ps((float *)s + 192);
    h = _mm256_loadu_ps((float *)s + 224);
    a = _mm256_add_ps(a, b);
    c = _mm256_add_ps(c, d);
    e = _mm256_add_ps(e, f);
    g = _mm256_add_ps(g, h);
    a = _mm256_fma_ps(a, c, e);
    e = _mm256_fma_ps(e, g, a);
    *(float *)s = _mm256_extractf128_ps(a, e);
    *(float *)(s + 1) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 1),
                                              _mm256_permute2f128_ps(e, g, 1));
    *(float *)(s + 2) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 0),
                                              _mm256_permute2f128_ps(e, f, 0));
    *(float *)(s + 3) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 3),
                                              _mm256_permute2f128_ps(e, h, 3));
    *(float *)(s + 4) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 2),
                                              _mm256_permute2f128_ps(e, g, 2));
    *(float *)(s + 5) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, g, 1),
                                              c);
    *(float *)(s + 6) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, h, 0),
                                              f);
    s += 32;
    a = _mm256_loadu_ps((float *)s);
    b = _mm256_loadu_ps((float *)s + 32);
    c = _mm256_loadu_ps((float *)s + 64);
    d = _mm256_loadu_ps((float *)s + 96);
    e = _mm256_loadu_ps((float *)s + 128);
    f = _mm256_loadu_ps((float *)s + 160);
    g = _mm256_loadu_ps((float *)s + 192);
    h = _mm256_loadu_ps((float *)s + 224);
    a = _mm256_add_ps(a, b);
    c = _mm256_add_ps(c, d);
    e = _mm256_add_ps(e, f);
    g = _mm256_add_ps(g, h);
    a = _mm256_fma_ps(a, c, e);
    e = _mm256_fma_ps(e, g, a);
    *(float *)s = _mm256_extractf128_ps(a, e);
    *(float *)(s + 1) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 1),
                                              _mm256_permute2f128_ps(e, g, 1));
    *(float *)(s + 2) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 0),
                                              _mm256_permute2f128_ps(e, f, 0));
    *(float *)(s + 3) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 3),
                                              _mm256_permute2f128_ps(e, h, 3));
    *(float *)(s + 4) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 2),
                                              _mm256_permute2f128_ps(e, g, 2));
    *(float *)(s + 5) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, g, 1),
                                              c);
    *(float *)(s + 6) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, h, 0),
                                              f);
    s += 32;
    a = _mm256_loadu_ps((float *)s);
    b = _mm256_loadu_ps((float *)s + 32);
    c = _mm256_loadu_ps((float *)s + 64);
    d = _mm256_loadu_ps((float *)s + 96);
    e = _mm256_loadu_ps((float *)s + 128);
    f = _mm256_loadu_ps((float *)s + 160);
    g = _mm256_loadu_ps((float *)s + 192);
    h = _mm256_loadu_ps((float *)s + 224);
    a = _mm256_add_ps(a, b);
    c = _mm256_add_ps(c, d);
    e = _mm256_add_ps(e, f);
    g = _mm256_add_ps(g, h);
    a = _mm256_fma_ps(a, c, e);
    e = _mm256_fma_ps(e, g, a);
    *(float *)s = _mm256_extractf128_ps(a, e);
    *(float *)(s + 1) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 1),
                                              _mm256_permute2f128_ps(e, g, 1));
    *(float *)(s + 2) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 0),
                                              _mm256_permute2f128_ps(e, f, 0));
    *(float *)(s + 3) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 3),
                                              _mm256_permute2f128_ps(e, h, 3));
    *(float *)(s + 4) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 2),
                                              _mm256_permute2f128_ps(e, g, 2));
    *(float *)(s + 5) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, g, 1),
                                              c);
    *(float *)(s + 6) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, h, 0),
                                              f);
    s += 32;
    a = _mm256_loadu_ps((float *)s);
    b = _mm256_loadu_ps((float *)s + 32);
    c = _mm256_loadu_ps((float *)s + 64);
    d = _mm256_loadu_ps((float *)s + 96);
    e = _mm256_loadu_ps((float *)s + 128);
    f = _mm256_loadu_ps((float *)s + 160);
    g = _mm256_loadu_ps((float *)s + 192);
    h = _mm256_loadu_ps((float *)s + 224);
    a = _mm256_add_ps(a, b);
    c = _mm256_add_ps(c, d);
    e = _mm256_add_ps(e, f);
    g = _mm256_add_ps(g, h);
    a = _mm256_fma_ps(a, c, e);
    e = _mm256_fma_ps(e, g, a);
    *(float *)s = _mm256_extractf128_ps(a, e);
    *(float *)(s + 1) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 1),
                                              _mm256_permute2f128_ps(e, g, 1));
    *(float *)(s + 2) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 0),
                                              _mm256_permute2f128_ps(e, f, 0));
    *(float *)(s + 3) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 3),
                                              _mm256_permute2f128_ps(e, h, 3));
    *(float *)(s + 4) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 2),
                                              _mm256_permute2f128_ps(e, g, 2));
    *(float *)(s + 5) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, g, 1),
                                              c);
    *(float *)(s + 6) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, h, 0),
                                              f);
    s += 32;
    a = _mm256_loadu_ps((float *)s);
    b = _mm256_loadu_ps((float *)s + 32);
    c = _mm256_loadu_ps((float *)s + 64);
    d = _mm256_loadu_ps((float *)s + 96);
    e = _mm256_loadu_ps((float *)s + 128);
    f = _mm256_loadu_ps((float *)s + 160);
    g = _mm256_loadu_ps((float *)s + 192);
    h = _mm256_loadu_ps((float *)s + 224);
    a = _mm256_add_ps(a, b);
    c = _mm256_add_ps(c, d);
    e = _mm256_add_ps(e, f);
    g = _mm256_add_ps(g, h);
    a = _mm256_fma_ps(a, c, e);
    e = _mm256_fma_ps(e, g, a);
    *(float *)s = _mm256_extractf128_ps(a, e);
    *(float *)(s + 1) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 1),
                                              _mm256_permute2f128_ps(e, g, 1));
    *(float *)(s + 2) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 0),
                                              _mm256_permute2f128_ps(e, f, 0));
    *(float *)(s + 3) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 3),
                                              _mm256_permute2f128_ps(e, h, 3));
    *(float *)(s + 4) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 2),
                                              _mm256_permute2f128_ps(e, g, 2));
    *(float *)(s + 5) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, g, 1),
                                              c);
    *(float *)(s + 6) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, h, 0),
                                              f);
    s += 32;
    a = _mm256_loadu_ps((float *)s);
    b = _mm256_loadu_ps((float *)s + 32);
    c = _mm256_loadu_ps((float *)s + 64);
    d = _mm256_loadu_ps((float *)s + 96);
    e = _mm256_loadu_ps((float *)s + 128);
    f = _mm256_loadu_ps((float *)s + 160);
    g = _mm256_loadu_ps((float *)s + 192);
    h = _mm256_loadu_ps((float *)s + 224);
    a = _mm256_add_ps(a, b);
    c = _mm256_add_ps(c, d);
    e = _mm256_add_ps(e, f);
    g = _mm256_add_ps(g, h);
    a = _mm256_fma_ps(a, c, e);
    e = _mm256_fma_ps(e, g, a);
    *(float *)s = _mm256_extractf128_ps(a, e);
    *(float *)(s + 1) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 1),
                                              _mm256_permute2f128_ps(e, g, 1));
    *(float *)(s + 2) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 0),
                                              _mm256_permute2f128_ps(e, f, 0));
    *(float *)(s + 3) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 3),
                                              _mm256_permute2f128_ps(e, h, 3));
    *(float *)(s + 4) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 2),
                                              _mm256_permute2f128_ps(e, g, 2));
    *(float *)(s + 5) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, g, 1),
                                              c);
    *(float *)(s + 6) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, h, 0),
                                              f);
    s += 32;
    a = _mm256_loadu_ps((float *)s);
    b = _mm256_loadu_ps((float *)s + 32);
    c = _mm256_loadu_ps((float *)s + 64);
    d = _mm256_loadu_ps((float *)s + 96);
    e = _mm256_loadu_ps((float *)s + 128);
    f = _mm256_loadu_ps((float *)s + 160);
    g = _mm256_loadu_ps((float *)s + 192);
    h = _mm256_loadu_ps((float *)s + 224);
    a = _mm256_add_ps(a, b);
    c = _mm256_add_ps(c, d);
    e = _mm256_add_ps(e, f);
    g = _mm256_add_ps(g, h);
    a = _mm256_fma_ps(a, c, e);
    e = _mm256_fma_ps(e, g, a);
    *(float *)s = _mm256_extractf128_ps(a, e);
    *(float *)(s + 1) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 1),
                                              _mm256_permute2f128_ps(e, g, 1));
    *(float *)(s + 2) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 0),
                                              _mm256_permute2f128_ps(e, f, 0));
    *(float *)(s + 3) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 3),
                                              _mm256_permute2f128_ps(e, h, 3));
    *(float *)(s + 4) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 2),
                                              _mm256_permute2f128_ps(e, g, 2));
    *(float *)(s + 5) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, g, 1),
                                              c);
    *(float *)(s + 6) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, h, 0),
                                              f);
    s += 32;
    a = _mm256_loadu_ps((float *)s);
    b = _mm256_loadu_ps((float *)s + 32);
    c = _mm256_loadu_ps((float *)s + 64);
    d = _mm256_loadu_ps((float *)s + 96);
    e = _mm256_loadu_ps((float *)s + 128);
    f = _mm256_loadu_ps((float *)s + 160);
    g = _mm256_loadu_ps((float *)s + 192);
    h = _mm256_loadu_ps((float *)s + 224);
    a = _mm256_add_ps(a, b);
    c = _mm256_add_ps(c, d);
    e = _mm256_add_ps(e, f);
    g = _mm256_add_ps(g, h);
    a = _mm256_fma_ps(a, c, e);
    e = _mm256_fma_ps(e, g, a);
    *(float *)s = _mm256_extractf128_ps(a, e);
    *(float *)(s + 1) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 1),
                                              _mm256_permute2f128_ps(e, g, 1));
    *(float *)(s + 2) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 0),
                                              _mm256_permute2f128_ps(e, f, 0));
    *(float *)(s + 3) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 3),
                                              _mm256_permute2f128_ps(e, h, 3));
    *(float *)(s + 4) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 2),
                                              _mm256_permute2f128_ps(e, g, 2));
    *(float *)(s + 5) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, g, 1),
                                              c);
    *(float *)(s + 6) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, h, 0),
                                              f);
    s += 32;
    a = _mm256_loadu_ps((float *)s);
    b = _mm256_loadu_ps((float *)s + 32);
    c = _mm256_loadu_ps((float *)s + 64);
    d = _mm256_loadu_ps((float *)s + 96);
    e = _mm256_loadu_ps((float *)s + 128);
    f = _mm256_loadu_ps((float *)s + 160);
    g = _mm256_loadu_ps((float *)s + 192);
    h = _mm256_loadu_ps((float *)s + 224);
    a = _mm256_add_ps(a, b);
    c = _mm256_add_ps(c, d);
    e = _mm256_add_ps(e, f);
    g = _mm256_add_ps(g, h);
    a = _mm256_fma_ps(a, c, e);
    e = _mm256_fma_ps(e, g, a);
    *(float *)s = _mm256_extractf128_ps(a, e);
    *(float *)(s + 1) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 1),
                                              _mm256_permute2f128_ps(e, g, 1));
    *(float *)(s + 2) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 0),
                                              _mm256_permute2f128_ps(e, f, 0));
    *(float *)(s + 3) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 3),
                                              _mm256_permute2f128_ps(e, h, 3));
    *(float *)(s + 4) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 2),
                                              _mm256_permute2f128_ps(e, g, 2));
    *(float *)(s + 5) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, g, 1),
                                              c);
    *(float *)(s + 6) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, h, 0),
                                              f);
    s += 32;
    a = _mm256_loadu_ps((float *)s);
    b = _mm256_loadu_ps((float *)s + 32);
    c = _mm256_loadu_ps((float *)s + 64);
    d = _mm256_loadu_ps((float *)s + 96);
    e = _mm256_loadu_ps((float *)s + 128);
    f = _mm256_loadu_ps((float *)s + 160);
    g = _mm256_loadu_ps((float *)s + 192);
    h = _mm256_loadu_ps((float *)s + 224);
    a = _mm256_add_ps(a, b);
    c = _mm256_add_ps(c, d);
    e = _mm256_add_ps(e, f);
    g = _mm256_add_ps(g, h);
    a = _mm256_fma_ps(a, c, e);
    e = _mm256_fma_ps(e, g, a);
    *(float *)s = _mm256_extractf128_ps(a, e);
    *(float *)(s + 1) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 1),
                                              _mm256_permute2f128_ps(e, g, 1));
    *(float *)(s + 2) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 0),
                                              _mm256_permute2f128_ps(e, f, 0));
    *(float *)(s + 3) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 3),
                                              _mm256_permute2f128_ps(e, h, 3));
    *(float *)(s + 4) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 2),
                                              _mm256_permute2f128_ps(e, g, 2));
    *(float *)(s + 5) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, g, 1),
                                              c);
    *(float *)(s + 6) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, h, 0),
                                              f);
    s += 32;
    a = _mm256_loadu_ps((float *)s);
    b = _mm256_loadu_ps((float *)s + 32);
    c = _mm256_loadu_ps((float *)s + 64);
    d = _mm256_loadu_ps((float *)s + 96);
    e = _mm256_loadu_ps((float *)s + 128);
    f = _mm256_loadu_ps((float *)s + 160);
    g = _mm256_loadu_ps((float *)s + 192);
    h = _mm256_loadu_ps((float *)s + 224);
    a = _mm256_add_ps(a, b);
    c = _mm256_add_ps(c, d);
    e = _mm256_add_ps(e, f);
    g = _mm256_add_ps(g, h);
    a = _mm256_fma_ps(a, c, e);
    e = _mm256_fma_ps(e, g, a);
    *(float *)s = _mm256_extractf128_ps(a, e);
    *(float *)(s + 1) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 1),
                                              _mm256_permute2f128_ps(e, g, 1));
    *(float *)(s + 2) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 0),
                                              _mm256_permute2f128_ps(e, f, 0));
    *(float *)(s + 3) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 3),
                                              _mm256_permute2f128_ps(e, h, 3));
    *(float *)(s + 4) = _mm256_extractf128_ps(_mm256_permute2f128_ps(a, e, 2),
                                              _mm256_permute2f128_ps(e, g, 2));
    *(float *)(s + 5) = _mm256_extractf128_ps(_mm256_permute2f128_ps(e, g, 1),
                                              c);
    *(float *)(s
