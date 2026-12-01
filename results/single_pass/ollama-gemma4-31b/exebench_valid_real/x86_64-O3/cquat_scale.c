void scale_vector(double scale, double *dest, const double *src) {
    dest[0] = src[0] * scale;
    dest[1] = src[1] * scale;
    dest[2] = src[2] * scale;
    dest[3] = src[3] * scale;
}
