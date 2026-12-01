void
mat_mult(const GLfloat *m1, const GLfloat *m2, GLfloat *result)
{
   result[0] = m1[0] * m2[0] + m1[1] * m2[4] + m1[2] * m2[8];
   result[1] = m1[0] * m2[1] + m1[1] * m2[5] + m1[2] * m2[9];
   result[2] = m1[0] * m2[2] + m1[1] * m2[6] + m1[2] * m2[10];
   result[3] = m1[3] * m2[0] + m1[4] * m2[4] + m1[5] * m2[8];
   result[4] = m1[3] * m2[1] + m1[4] * m2[5] + m1[5] * m2[9];
   result[5] = m1[3] * m2[2] + m1[4] * m2[6] + m1[5] * m2[10];
   result[6] = m1[6] * m2[0] + m1[7] * m2[4] + m1[8] * m2[8];
   result[7] = m1[6] * m2[1] + m1[7] * m2[5] + m1[8] * m2[9];
   result[8] = m1[6] * m2[2] + m1[7] * m2[6] + m1[8] * m2[10];
}
