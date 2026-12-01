void func0(float *mat) {
    float temp;
    temp = mat[1];
    mat[1] = mat[2];
    mat[2] = temp - mat[1];
    temp = mat[0];
    mat[0] = mat[3];
    mat[3] = temp - mat[0];
    mat[4] = -mat[4];
}
