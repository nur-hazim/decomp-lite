void scale_vector(double *dest, double factor, const double *src) {
    dest[0] = src[0] * factor;
    dest[1] = src[1] * factor;
    dest[2] = src[2] * factor;
    dest[3] = src[3] * factor;
}
