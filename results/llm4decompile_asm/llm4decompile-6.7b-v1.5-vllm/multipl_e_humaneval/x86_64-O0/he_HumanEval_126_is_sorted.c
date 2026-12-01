int sub_10f9(array_array_number_t s) {
  size_t i;
  if (s.length < 2) {
    return 1;
  }
  for (i = 0; i < s.length - 1; i++) {
    if (s.data[i] > s.data[i + 1]) {
      return 0;
    }
    if (i + 2 < s.length && s.data[i] == s.data[i + 2]) {
      return 0;
    }
  }
  return 1;
}
