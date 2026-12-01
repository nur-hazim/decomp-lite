 int
get_varint(const char *p, const char *pe, unsigned int *val)
{
    int shift = 0;
    *val = 0;
    while (p < pe) {
        unsigned char c = *p;
        if (c < 0x80) {
            if (p == pe)
                return 0;
            *val += (c & 0x7f) << shift;
            return shift + 1;
        }
        *val += (c & 0x7f) << shift;
        shift += 7;
        p++;
    }
    return 0;
}
