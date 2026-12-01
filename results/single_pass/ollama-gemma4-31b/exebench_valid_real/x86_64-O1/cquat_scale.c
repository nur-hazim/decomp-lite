void scale_vector(double *dest, const double *src, double scalar) {
    dest[0] = src[0] * scalar;
    dest[1] = src[1] * scalar;
    dest[2] = src[2] * scalar;
    dest[3] = src[3] * scalar;
}
