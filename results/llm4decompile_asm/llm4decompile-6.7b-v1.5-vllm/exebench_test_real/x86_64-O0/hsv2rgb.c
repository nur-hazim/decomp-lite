void sub_10f9(int i, int j, int k, int *r, int *g, int *b) {
    while (i < 0) i += 3600;
    while (i >= 3600) i -= 3600;
    int h = i % 676;
    int h1 = (255 - j) * k / 255;
    int h2 = (255 - h) * k / 255;
    int h3 = (676 - h) * k / 255;
    if (j == 0) {
        *r = *g = *b = k;
    } else {
        switch (i / 676) {
            case 0:
                *r = k;
                *g = h3;
                *b = h1;
                break;
            case 1:
                *r = h2;
                *g = k;
                *b = h1;
                break;
            case 2:
                *r = h1;
                *g = k;
                *b = h3;
                break;
            case 3:
                *r = h1;
                *g = h2;
                *b = k;
                break;
            case 4:
                *r = h3;
                *g = h1;
                *b = k;
                break;
            case 5:
                *r = k;
                *g = h1;
                *b = h2;
                break;
        }
    }
}
