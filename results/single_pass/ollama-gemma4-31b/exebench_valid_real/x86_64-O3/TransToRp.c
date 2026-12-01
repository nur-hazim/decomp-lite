void split_array(const double *src, double *dst1, double *dst2) {
    dst1[0] = src[0];
    dst1[1] = src[1];
    dst1[2] = src[2];
    dst1[3] = src[4];
    dst1[4] = src[5];
    dst1[5] = src[6];
    dst1[6] = src[8];
    dst1[7] = src[9];
    dst1[8] = src[10];

    dst2[0] = src[3];
    dst2[1] = src[7];
    dst2[2] = src[11];
}
