 void
mat3_mul_vec3(const double m[3][3], const double v[3], double r[3]) {
    r[0] = m[0][0] * v[0] + m[1][0] * v[1] + m[2][0] * v[2];
    r[1] = m[0][1] * v[0] + m[1][1] * v[1] + m[2][1] * v[2];
    r[2] = m[0][2] * v[0] + m[1][2] * v[1] + m[2][2] * v[2];
}
