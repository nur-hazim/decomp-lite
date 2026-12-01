bool sub_10f9(byte *data, size_t size) {
  bool ret = false;
  if (size > 1) {
    bool asc = true;
    bool desc = true;
    for (size_t i = 0; i < size - 1; i++) {
      if (data[i] > data[i + 1]) {
        asc = false;
      }
      if (data[i] < data[i + 1]) {
        desc = false;
      }
    }
    ret = asc || desc;
  }
  return ret;
}
