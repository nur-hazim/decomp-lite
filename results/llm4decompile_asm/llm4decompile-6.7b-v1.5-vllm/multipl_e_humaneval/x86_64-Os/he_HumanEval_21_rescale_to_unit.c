struct vector sub_1119(struct vector *a, size_t n) {
  double min = a->data[0];
  double max = a->data[0];
  for (size_t i = 1; i < n; i++) {
    if (a->data[i] < min) {
      min = a->data[i];
    }
    if (a->data[i] > max) {
      max = a->data[i];
    }
  }
  double range = max - min;
  struct vector result = new_vector(n);
  for (size_t i = 0; i < n; i++) {
    result.data[i] = (a->data[i] - min) / range;
  }
  return result;
}
