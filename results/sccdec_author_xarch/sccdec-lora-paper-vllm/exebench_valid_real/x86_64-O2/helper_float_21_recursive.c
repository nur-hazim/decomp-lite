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
        dct_human_13(data + 91, 13);
        for (i = 0; i < 13; i++) {
            p = data + i;
            q = data + 13 + i;
            a = *p;
            b = *q;
            c = *(p + 13);
            d = *(q + 13);
            e = *(p + 26);
            f = *(q + 26);
            g = *(p + 39);
            h = *(q + 39);
            *p = a + b + c + d + e + f + g + h;
            *q = a - b + c - d + e - f + g - h;
            *(p + 13) = a + b - c + d - e + f - g + h;
            *(q + 13) = a - b - c + d + e - f - g - h;
            *(p + 26) = a + b + c - d - e - f + g - h;
            *(q + 26) = a - b + c - d + e - f + g - h;
            *(p + 39) = a + b - c - d + e - f - g + h;
            *(q + 39) = a - b - c - d + e + f - g + h;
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
            c = *(p + 16);
            d = *(q + 16);
            e = *(p + 32);
            f = *(q + 32);
            g = *(p + 48);
            h = *(q + 48);
            *p = a + b + c + d + e + f + g + h;
            *q = a - b + c - d + e - f + g - h;
            *(p + 16) = a + b - c + d - e + f - g + h;
            *(q + 16) = a - b - c + d + e - f - g - h;
            *(p + 32) = a + b + c - d - e - f + g - h;
            *(q + 32) = a - b + c - d + e - f + g - h;
            *(p + 48) = a + b - c - d + e - f - g + h;
            *(q + 48) = a - b - c - d + e + f - g + h;
        }
        break;
    case 19:
        dct_human_19(data + 0, 19);
        dct_human_19(data + 19, 19);
        dct_human_19(data + 38, 19);
        dct_human_19(data + 57, 19);
        for (i = 0; i < 19; i++) {
            p = data + i;
            q = data + 19 + i;
            a = *p;
            b = *q;
            c = *(p + 19);
            d = *(q + 19);
            e = *(p + 38);
            f = *(q + 38);
            *p = a + b + c + d + e + f;
            *q = a - b + c - d + e - f;
            *(p + 19) = a + b - c + d - e + f;
            *(q + 19) = a - b - c + d + e - f;
            *(p + 38) = a + b + c - d - e - f;
            *(q + 38) = a - b + c - d + e - f;
        }
        break;
    case 20:
        dct_human_20(data + 0, 20);
        dct_human_20(data + 20, 20);
        dct_human_20(data + 40, 20);
        dct_human_20(data + 60, 20);
        dct_human_20(data + 80, 20);
        dct_human_20(data + 100, 20);
        for (i = 0; i < 20; i++) {
            p = data + i;
            q = data + 20 + i;
            a = *p;
            b = *q;
            c = *(p + 20);
            d = *(q + 20);
            e = *(p + 40);
            f = *(q + 40);
            g = *(p + 60);
            h = *(q + 60);
            *p = a + b + c + d + e + f + g + h;
            *q = a - b + c - d + e - f + g - h;
            *(p + 20) = a + b - c + d - e + f - g + h;
            *(q + 20) = a - b - c + d + e - f - g - h;
            *(p + 40) = a + b + c - d - e - f + g - h;
            *(q + 40) = a - b + c - d + e - f + g - h;
            *(p + 60) = a + b - c - d + e - f - g + h;
            *(q + 60) = a - b - c - d + e + f - g + h;
        }
        break;
    }
}
