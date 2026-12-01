bool compare_buffers(float *buf1, float *buf2, size_t rows, size_t cols)
{
  size_t i;
  size_t total_elements = rows * cols;

  if (total_elements != 0) {
    for (i = 0; i < total_elements; ++i) {
      if (buf1[i] != buf2[i]) { //fixed
        return false;
      }
    }
  }
  return true;
} //fixed
