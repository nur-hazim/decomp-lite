float add(float *a, float *b) {
  *a = *a + 1.0f;
  *b = *b + 2.0f;
  float c = *a + *b;
  return c;
}
