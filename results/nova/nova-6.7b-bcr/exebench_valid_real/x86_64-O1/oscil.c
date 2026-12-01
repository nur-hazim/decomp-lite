unsigned short func0(unsigned short *mem, float *f) {
    int addr = (int)*f;
    *f = *f - (int)*f;
    if (*f >= 0.5)
        *f = *f - 1;
    return mem[addr];
}
