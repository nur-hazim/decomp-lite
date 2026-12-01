static void func0(short *in, unsigned short *out) {
    int i;
    for (i = 0; i < 128; i++) {
        out[i] = (in[i] + 512) >> 3;
        out[i + 128] = out[i];
    }
}
