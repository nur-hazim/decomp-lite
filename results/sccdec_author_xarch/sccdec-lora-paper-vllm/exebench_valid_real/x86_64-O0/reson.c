 float sub_10f9(float a1, float *a2) {
    float result;
    result = (a1 * a2[0]) + (a2[1] * a2[3]) - (a2[2] * a2[4]);
    a2[4] = a2[3];
    a2[3] = result;
    return result;
}
