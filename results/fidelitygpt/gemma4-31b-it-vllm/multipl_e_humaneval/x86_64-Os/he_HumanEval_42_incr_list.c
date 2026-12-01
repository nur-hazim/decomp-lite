struct Result {
  void *ptr;
  long size;
};

struct Result FUN_00101119(long src_array, long count)
{
  void *dest_array;
  long i;
  struct Result res;
  
  dest_array = malloc(count * 8);
  if (dest_array == (void *)0x0 && count != 0) {
    count = 0;
  }
  else {
    for (i = 0; i < count; i++) {
      ((long *)dest_array)[i] = ((long *)src_array)[i] + 1; //fixed
    }
  }
  res.ptr = dest_array; //fixed
  res.size = count; //fixed
  return res; //fixed
}
