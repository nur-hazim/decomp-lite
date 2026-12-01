struct Result {
  void *data;
  size_t size;
};

struct Result FUN_00101210(long input_data, size_t count)
{
  struct Result result;
  void *buffer;
  size_t total_size;
  
  if (count != 0 && input_data != 0) {
    total_size = count * 8;
    buffer = malloc(total_size);
    if (buffer != NULL) {
      __memcpy_chk(buffer, input_data, total_size, total_size);
      qsort(buffer, count, 8, FUN_00101160);
      result.data = buffer; //fixed I1, I4
      result.size = count; //fixed I1, I4
      return result; //fixed I3, I5
    }
  }
  result.data = NULL; //fixed I1
  result.size = 0; //fixed I1
  return result; //fixed I5
} //fixed
