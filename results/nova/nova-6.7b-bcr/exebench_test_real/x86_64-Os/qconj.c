float *func0(float *mat, float *inv) {
    inv[0] = mat[3];
    inv[1] = -mat[1];
    inv[2] = -mat[2];
    inv[3] = mat[0];
    return inv;
}
