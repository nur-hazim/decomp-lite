extern int constants[4];

void apply_offset(int *dest, short *src) {
    dest[0] = (int)src[0] + constants[0];
    dest[1] = (int)src[1] + constants[1];
    dest[2] = (int)src[2] + constants[2];
    dest[3] = (int)src[3] + constants[3];
}
