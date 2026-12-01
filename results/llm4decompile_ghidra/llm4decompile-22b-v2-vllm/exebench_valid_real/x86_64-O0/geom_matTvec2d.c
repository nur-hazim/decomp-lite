void
mult_matrix_vector(double m[2][2], double v[2], double mv[2])
{
    mv[0] = m[0][0] * v[0] + m[0][1] * v[1];
    mv[1] = m[1][0] * v[0] + m[1][1] * v[1];
}
