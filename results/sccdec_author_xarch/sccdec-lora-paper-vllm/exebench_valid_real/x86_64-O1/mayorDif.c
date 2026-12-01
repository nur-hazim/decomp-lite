 float sub_10f9(float *x) {
    float y = 0.0;
    float z = 0.0;
    while (*(x+1) != 0.0) {
        z = *x - *(x+1);
        if (z >= 0.0) {
            y = z;
        } else {
            y = -z;
        }
        if (y > z) {
            z = y;
        }
        x++;
    }
    return z;
}
