void process_values(int *a, int *b) {
    unsigned char val_a_byte = (unsigned char)(*a);
    unsigned char val_b_byte = (unsigned char)(*b);

    int cond1 = (val_b_byte <= 0x9E);
    int offset_a = (val_a_byte <= 0x9F) ? 0x70 : 0xb0;
    int offset_b;

    if (!cond1) {
        offset_b = 0x7e;
    } else {
        if ((signed char)val_b_byte < 0) {
            offset_b = 0x20;
        } else {
            offset_b = 0x1f;
        }
    }

    *a = (int)(2 * (val_a_byte - offset_a) - cond1);
    *b = *b - offset_b;
}
