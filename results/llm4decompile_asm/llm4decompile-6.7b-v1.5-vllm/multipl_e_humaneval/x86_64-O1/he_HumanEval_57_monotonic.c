bool sub_10f9(byte *data, size_t size) {
  bool result = true;
  bool prev_greater = false;
  bool prev_less = false;
  for (size_t i = 1; i < size; i++) {
    if (data[i - 1] > data[i]) {
      result |= prev_greater;
      prev_greater = true;
      prev_less = false;
    } else if (data[i - 1] < data[i]) {
      result |= prev_less;
      prev_greater = false;
      prev_less = true;
    } else {
      result = false;
    }
  }
  return result;
}
