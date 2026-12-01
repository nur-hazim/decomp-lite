void _c_scale(float x, float y, float z, float *m) {
  m[0] *= x;
  m[1] *= x;
  m[2] *= x;
  m[4] *= y;
  m[5] *= y;
  m[6] *= y;
  m[8] *= z;
  m[9] *= z;
  m[10] *= z;
}
