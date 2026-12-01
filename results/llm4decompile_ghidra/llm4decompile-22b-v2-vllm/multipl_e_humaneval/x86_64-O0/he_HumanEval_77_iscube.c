char is_cube(unsigned char n) {
    unsigned char r = (unsigned char)round(cbrt((double)n));
    return r*r*r == n;
}
