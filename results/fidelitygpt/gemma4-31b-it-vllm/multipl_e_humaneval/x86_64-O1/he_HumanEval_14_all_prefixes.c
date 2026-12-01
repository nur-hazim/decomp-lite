struct Result {
  void **ptr_array;
  size_t length;
};

struct Result FUN_00101159(char *input_str)
{
  size_t len;
  void *current_alloc;
  size_t current_size;
  size_t next_size;
  void **ptr_array;
  struct Result res;
  
  if (input_str == (char *)0x0) {
    len = 0;
    ptr_array = (void *)0x0;
  }
  else {
    len = strlen(input_str);
    ptr_array = (void *)0x0;
    if (len != 0) {
      ptr_array = malloc(len * 8);
      if (ptr_array == (void *)0x0) {
        len = 0;
      }
      else {
        current_size = 1;
        do {
          next_size = current_size + 1;
          current_alloc = malloc(next_size);
          if (current_alloc == (void *)0x0) {
            len = 0;
            ptr_array = (void *)0x0;
            break;
          }
          __memcpy_chk(current_alloc, input_str, current_size, next_size);
          ((char *)current_alloc)[current_size] = 0; //fixed
          ptr_array[current_size - 1] = current_alloc; //fixed
          current_size = next_size;
        } while (len != current_size);
      }
    }
  }
  res.length = len; //fixed
  res.ptr_array = ptr_array; //fixed
  return res;
}
