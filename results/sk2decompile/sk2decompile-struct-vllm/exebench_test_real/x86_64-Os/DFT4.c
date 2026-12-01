void FUN_001010f9(float *a) {
  float t0 = a[0] - a[1];
  float t1 = a[0] + a[1];
  float t2 = a[2] - a[3];
  float t3 = a[2] + a[3];
  a[2] = t1 - t3;
  a[0] = t1 + t3;
  a[3] = t0 - t2;
  a[1] = t0 + t2;
}
