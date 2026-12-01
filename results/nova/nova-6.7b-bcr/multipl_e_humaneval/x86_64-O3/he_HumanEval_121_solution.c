static size_t func0(const uint8_t* data, size_t size) {
  size_t i;
  size_t sum = 0;
  for (i = 0; i < size; ++i) {
    sum += data[i];
  }
  if (size > 0) {
    if (data[size - 1] & 1) {  
      sum += (size - 1);  
    }
  }
  return sum;
}
