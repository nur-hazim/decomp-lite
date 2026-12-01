struct Result {
  void **ptr;
  long size;
};

struct Result FUN_00101119(void **src_array, ulong count, void *separator)
{
  void **dest_array;
  struct Result res;
  ulong i;

  if (count != 0) {
    long total_elements = count * 2 - 1;
    dest_array = malloc(total_elements * sizeof(void *));
    if (dest_array != NULL) {
      for (i = 0; i < count; i++) {
        dest_array[i * 2] = src_array[i]; //fixed
        if (i < count - 1) {
          dest_array[i * 2 + 1] = separator; //fixed
        }
      }
      res.ptr = dest_array; //fixed
      res.size = total_elements; //fixed
      return res; //fixed
    }
  }
  res.ptr = NULL; //fixed
  res.size = 0; //fixed
  return res; //fixed
}
