void
decode_angle(const struct can_frame *cf, int *deg, double *min, char *dir, int *sec, double *sec_frac)
{
    float fval;


    fval = cf->data[0] / 128.0 / 2.0;


    *deg = (int)fval;


    fval -= *deg;
    fval *= 60.0;
    fval += 0.5;


    if (fval >= 60.0) {
        fval -= 60.0;
        *deg += 1;
    }


    *min = fval;


    if (*deg >= 24) {
        *deg -= 24;
    }


    if (cf->data[1] & 0x80) {
        *dir = '-';
        *sec = -(int)(cf->data[1] & 0x7F);
    } else {
        *dir = '+';
        *sec = (int)(cf->data[1] & 0x7F);
    }


    fval = *sec / 128.0;


    *sec = (int)fval;


    fval -= *sec;
    fval *= 60.0;


    *sec_frac = fval;
}
