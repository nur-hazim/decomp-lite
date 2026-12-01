 void sub_1160(float *m1, float *m2, float *m3) {
    float *m1_ptr;
    float *m2_ptr;
    float *m3_ptr;
    float sum;
    int i;
    int j;
    m1_ptr = m1;
    m2_ptr = m2;
    m3_ptr = m3;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            sum = 0.0f;
            sum += *(m1_ptr++) * *(m2_ptr++);
            sum += *(m1_ptr++) * *(m2_ptr++);
            sum += *(m1_ptr++) * *(m2_ptr++);
            sum += *(m1_ptr++) * *(m2_ptr++);
            *(m3_ptr++) = sum;
        }
    }
}
