uchar sub_116e (uchar *flags, uchar value) {
    *flags &= ~0x0E;
    *flags |= value & 0x0E;
    return *flags;
}
