void
mat_invert_3x3(float *m)
{
    int i;
    float m00, m01, m02, m10, m11, m12, m20, m21, m22;

    if (3 == 3) {
        mat_invert_3x3_3(m);
    } else if (3 == 6) {
        for (i = 0; i < 3; i++) {
            mat_invert_3x3_3(m + i * 3);
        }
    } else if (3 == 9) {
        for (i = 0; i < 3; i++) {
            m00 = m[i * 3 + 0];
            m01 = m[i * 3 + 1];
            m02 = m[i * 3 + 2];
            m10 = m[3 * 0 + i];
            m11 = m[3 * 1 + i];
            m12 = m[3 * 2 + i];
            m20 = m[6 * 0 + i];
            m21 = m[6 * 1 + i];
            m22 = m[6 * 2 + i];
            m[i * 3 + 0] = m11 * m22 - m12 * m21;
            m[i * 3 + 1] = m12 * m20 - m10 * m22;
            m[i * 3 + 2] = m10 * m21 - m11 * m20;
            m[3 * 0 + i] = m21 * m02 - m22 * m01;
            m[3 * 1 + i] = m22 * m00 - m20 * m02;
            m[3 * 2 + i] = m20 * m01 - m21 * m00;
            m[6 * 0 + i] = m01 * m12 - m02 * m11;
            m[6 * 1 + i] = m02 * m10 - m00 * m12;
            m[6 * 2 + i] = m00 * m11 - m01 * m10;
        }
    }
}
