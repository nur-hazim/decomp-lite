 void
dct_human(float *data, int size)
{
    int i, j;
    float *p, *q;
    float a, b, c, d, e, f, g, h;

    switch (size) {
    case 13:
        dct_human_13(data + 0, 13);
        dct_human_13(data + 13, 13);
        dct_human_13(data + 26, 13);
        dct_human_13(data + 39, 13);
        dct_human_13(data + 52, 13);
        dct_human_13(data + 65, 13);
        dct_human_13(data + 78, 13);
        for (i = 0; i < 13; i++) {
            p = data + i;
            q = data + 13 + i;
            a = *p;
            b = *q;
            *p = a + b;
            *q = a - b;
            p = data + 26 + i;
            q = data + 39 + i;
            a = *p;
            b = *q;
            *p = a + b;
            *q = a - b;
            p = data + 52 + i;
            q = data + 65 + i;
            a = *p;
            b = *q;
            *p = a + b;
            *q = a - b;
            p = data + 78 + i;
            q = data + 91 + i;
            a = *p;
            b = *q;
            *p = a + b;
            *q = a - b;
        }
        break;
    case 16:
        dct_human_16(data + 0, 16);
        dct_human_16(data + 16, 16);
        dct_human_16(data + 32, 16);
        dct_human_16(data + 48, 16);
        dct_human_16(data + 64, 16);
        dct_human_16(data + 80, 16);
        dct_human_16(data + 96, 16);
        dct_human_16(data + 112, 16);
        for (i = 0; i < 16; i++) {
            p = data + i;
            q = data + 16 + i;
            a = *p;
            b = *q;
            *p = a + b;
            *q = a - b;
            p = data + 32 + i;
            q = data + 48 + i;
            a = *p;
            b = *q;
            *p = a + b;
            *q = a - b;
            p = data + 64 + i;
            q = data + 80 + i;
            a = *p;
            b = *q;
            *p = a + b;
            *q = a - b;
            p = data + 96 + i;
            q = data + 112 + i;
            a = *p;
            b = *q;
            *p = a + b;
            *q = a - b;
        }
        break;
    case 20:
        dct_human_20(data + 0, 20);
        dct_human_20(data + 20, 20);
        dct_human_20(data + 40, 20);
        dct_human_20(data + 60, 20);
        for (i = 0; i < 20; i++) {
            p = data + i;
            q = data + 20 + i;
            a = *p;
            b = *q;
            *p = a + b;
            *q = a - b;
            p = data + 40 + i;
            q = data + 60 + i;
            a = *p;
            b = *q;
            *p = a + b;
            *q = a - b;
        }
        break;
    case 25:
        dct_human_25(data + 0, 25);
        dct_human_25(data + 25, 25);
        for (i = 0; i < 25; i++) {
            p = data + i;
            q = data + 25 + i;
            a = *p;
            b = *q;
            *p = a + b;
            *q = a - b;
        }
        break;
    }
}
