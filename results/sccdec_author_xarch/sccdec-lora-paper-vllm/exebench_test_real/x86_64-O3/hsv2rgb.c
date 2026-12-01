 void hsi2rgb(int h, int s, int i, int *r, int *g, int *b) {
    if (h < 0) h = 0xFFFFFFFF - h * (0xFFFFFFFF / 360) + 1;
    else h = h * (0xFFFFFFFF / 360);
    int h1 = h / 0xFFFFFFFF;
    int h2 = h % 0xFFFFFFFF;
    int p = (i * (0xFFFFFFFF - s)) / 0xFFFFFFFF;
    int q = (i * (0xFFFFFFFF - s * h2 / 0xFFFFFFFF)) / 0xFFFFFFFF;
    int t = (i * (0xFFFFFFFF - s * (0xFFFFFFFF - h2) / 0xFFFFFFFF)) / 0xFFFFFFFF;
    switch (h1) {
        case 0: *r = i; *g = t; *b = p; break;
        case 1: *r = q; *g = i; *b = p; break;
        case 2: *r = p; *g = i; *b = t; break;
        case 3: *r = p; *g = q; *b = i; break;
        case 4: *r = t; *g = p; *b = i; break;
        case 5: *r = i; *g = p; *b = q; break;
    }
    if (s == 0) {
        *r = *g = *b = i;
        return;
    }
    int h3 = h / 0xFFFFF;
    int h4 = h % 0xFFFFF;
    int r1, g1, b1;
    switch (h3) {
        case 0: r1 = i; g1 = t; b1 = p; break;
        case 1: r1 = q; g1 = i; b1 = p; break;
        case 2: r1 = p; g1 = i; b1 = t; break;
        case 3: r1 = p; g1 = q; b1 = i; break;
        case 4: r1 = t; g1 = p; b1 = i; break;
        case 5: r1 = i; g1 = p; b1 = q; break;
    }
    int r2 = r1 + (i - r1) * s / 255;
    int g2 = g1 + (i - g1) * s / 255;
    int b2 = b1 + (i - b1) * s / 255;
    int r3 = r2 + (255 - r2) * h4 / 0xFFFFF;
    int g3 = g2 + (255 - g2) * h4 / 0xFFFFF;
    int b3 = b2 + (255 - b2) * h4 / 0xFFFFF;
    *r = r3;
    *g = g3;
    *b = b3;
}
