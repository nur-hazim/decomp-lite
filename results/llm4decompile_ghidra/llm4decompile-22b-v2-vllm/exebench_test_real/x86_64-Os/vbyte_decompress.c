int
FUN_001010f9(unsigned char * p, unsigned char * end, int * val)
{
    int shift = 0;
    int len = 0;
    *val = 0;
    while (p < end && (*p & 0x80)) {
        *val += (*p++ & 0x7f) << shift;
        shift += 7;
        len++;
    }
    if (p != end) {
        *val += (*p++ & 0x7f) << shift;
        len++;
    }
    return len;
}
