struct Result {
  void *base;
  size_t size;
};

struct Result FUN_001011af(long data_ptr, size_t count)
{
  struct Result res;
  void *buffer;
  size_t total_size;
  
  if ((count != 0) && (data_ptr != 0)) {
    total_size = count * 8;
    buffer = malloc(total_size);
    if (buffer != (void *)0x0) {
      __memcpy_chk(buffer, data_ptr, total_size, total_size);
      qsort(buffer, count, 8, FUN_00101159);
      res.base = buffer; //fixed
      res.size = count; //fixed
      return res; //fixed
    }
  }
  res.base = (void *)0x0; //fixed
  res.size = 0; //fixed
  return res; //fixed
}
