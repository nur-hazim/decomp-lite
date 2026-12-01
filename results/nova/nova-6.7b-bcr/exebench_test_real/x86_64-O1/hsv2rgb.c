static void func0(int32_t h, int32_t m, int32_t s,
                               int32_t *h1, int32_t *m1, int32_t *s1,
                               int32_t *h2, int32_t *m2, int32_t *s2)
{
    while (h < 0)
        h += 3600;
    while (h >= 3600)
        h -= 3600;

    int32_t hh = h / 3600;
    h -= hh * 3600;
    int32_t mm = h / 60;
    h -= mm * 60;

    int32_t ss = s;
    s -= hh * 3600;
    s -= mm * 60;

    switch (hh) {
    case 0: *h1 = *h2 = 153000; break;
    case 1: *h1 = *h2 = 153000 - 153000 * s / 3600; break;
    case 2: *h1 = *h2 = 153000 - 153000 * s / 3600; break;
    case 3: *h1 = *h2 = 153000 - 153000 * s / 3600; break;
    case 4: *h1 = *h2 = 153000 - 153000 * s / 3600; break;
    case 5: *h1 = *h2 = 153000 - 153000 * s / 3600; break;
    }

    switch (mm) {
    case 0: *m1 = *m2 = 600; break;
    case 1: *m1 = *m2 = 600 - 600 * s / 60; break;
    case 2: *m1 = *m2 = 600 - 600 * s / 60; break;
    case 3: *m1 = *m2 = 600 - 600 * s / 60; break;
    case 4: *m1 = *m2 = 600 - 600 * s / 60; break;
    case 5: *m1 = *m2 = 600 - 600 * s / 60; break;
    }

    switch (ss) {
    case 0: *s1 = *s2 = 600; break;
    case 1: *s1 = *s2 = 600 - 600 * s / 60; break;
    case 2: *s1 = *s2 = 600 - 600 * s / 60; break;
    case 3: *s1 = *s2 = 600 - 600 * s / 60; break;
    case 4: *s1 = *s2 = 600 - 600 * s / 60; break;
    case 5: *s1 = *s2 = 600 - 600 * s / 60; break;
    }
}
