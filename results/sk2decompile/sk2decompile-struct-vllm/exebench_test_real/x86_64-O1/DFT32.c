void FUN_001010f9(float *a, float *b) {
  int i, j, k;
  float t1, t2, t3, t4;
  float *p1, *p2, *p3;
  for (i = 0; i < 4; i++) {
    t1 = a[i] + a[i + 4];
    t2 = a[i] - a[i + 4];
    t3 = a[i + 8] + a[i + 12];
    t4 = a[i + 8] - a[i + 12];
    a[i] = t1 + t3;
    a[i + 8] = t1 - t3;
    a[i + 4] = t2 + t4;
    a[i + 12] = t2 - t4;
  }
  for (i = 0; i < 4; i++) {
    t1 = a[i];
    a[i] = t1 + a[i + 8];
    a[i + 8] = t1 - a[i + 8];
    t1 = a[i + 4];
    a[i + 4] = t1 + a[i + 12];
    a[i + 12] = t1 - a[i + 12];
    t1 = a[i + 1];
    t3 = a[i + 5] + a[i + 7];
    t4 = a[i + 5] - a[i + 7];
    a[i + 1] = t1 + t3;
    a[i + 5] = t1 - t3;
    a[i + 3] = t4 + a[i + 3];
    a[i + 7] = t4 - a[i + 3];
  }
  for (i = 0; i < 4; i++) {
    t1 = a[i];
    a[i] = t1 + a[i + 16];
    a[i + 16] = t1 - a[i + 16];
    t1 = a[i + 8];
    a[i + 8] = t1 + a[i + 24];
    a[i + 24] = t1 - a[i + 24];
    p1 = a + i + 15;
    p2 = a + i + 17;
    p3 = b + 36;
    for (j = 0; j < 4; j++) {
      k = j * 2;
      t1 = p2[-16];
      t3 = p1[16] * p3[k] + p2[0] * p3[k + 1];
      t4 = p1[16] * p3[k + 1] - p2[0] * p3[k];
      p2[-16] = t1 + t3;
      p2[0] = t1 - t3;
      t3 = p1[0] + p3[k];
      p1[0] = p1[0] - p3[k];
      p1[16] = t3;
      p1--;
      p2++;
      p3 += 2;
    }
  }
}
