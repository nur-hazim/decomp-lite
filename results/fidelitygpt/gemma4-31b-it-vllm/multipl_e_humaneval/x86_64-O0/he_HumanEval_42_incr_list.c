struct Result {
  void *ptr;
  unsigned long size;
};

struct Result FUN_00101119(long src_array, unsigned long count)
{
  void *dest_array;
  struct Result res;
  
  dest_array = malloc(count * 8);
  if (dest_array == NULL && count != 0) {
    return (struct Result){NULL, 0}; //fixed I4, I5
  }
  else {
    for (unsigned long i = 0; i < count; i++) {
      ((long *)dest_array)[i] = ((long *)src_array)[i] + 1; //fixed I1
    }
  }
  res.ptr = dest_array; //fixed I1
  res.size = count; //fixed I1
  return res; //fixed I5
} //fixed
