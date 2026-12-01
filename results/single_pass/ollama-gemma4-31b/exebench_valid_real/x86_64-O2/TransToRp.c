void split_vectors(const double *src, double *dst_main, double *dst_extra) {
    for (int i = 0; i < 3; ++i) {
        dst_main[i * 3 + 0] = src[i * 4 + 0];
        dst_main[i * 3 + 1] = src[i * 4 + 1];
        dst_main[i * 3 + 2] = src[i * 4 + 2];
    }

    dst_extra[0] = src[3];
    dst_extra[1] = src[7];
    dst_extra[2] = src[11];
}
