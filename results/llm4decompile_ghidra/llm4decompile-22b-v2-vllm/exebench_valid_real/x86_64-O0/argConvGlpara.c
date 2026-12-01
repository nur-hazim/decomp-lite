void
mat4_from_quat(struct quaternion *q, float *m)
{
 int i, j;
 float t;

 for (i = 0; i < 3; i++) {
  for (j = 0; j < 4; j++) {
   t = q->q[j * 4 + i];
   m[i * 4 + j] = t;
  }
 }

 m[3] = 0.0f;
 m[7] = m[3];
 m[11] = m[3];
 m[15] = 1.0f;
}
