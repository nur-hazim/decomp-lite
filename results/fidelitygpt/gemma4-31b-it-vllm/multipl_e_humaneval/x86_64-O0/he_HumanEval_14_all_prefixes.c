struct StringList {
  void **pointers;
  size_t length;
};

struct StringList FUN_00101159(char *input_str)
{
  void **ptr_array;
  size_t len;
  struct StringList result;
  
  if (input_str == (char *)0x0) {
    ptr_array = (void *)0x0;
    len = 0;
  }
  else {
    len = strlen(input_str);
    if (len == 0) {
      ptr_array = (void *)0x0;
      len = 0;
    }
    else {
      ptr_array = malloc(len * sizeof(void *));
      if (ptr_array == (void *)0x0) {
        ptr_array = (void *)0x0;
        len = 0;
      }
      else {
        for (size_t i = 1; i <= len; i++) {
          char *temp_str = malloc(i + 1);
          if (temp_str == (void *)0x0) {
            ptr_array = (void *)0x0;
            len = 0;
            break;
          }
          memcpy(temp_str, input_str, i);
          temp_str[i] = 0; //fixed
          ptr_array[i - 1] = temp_str; //fixed
        }
      }
    }
  }
  result.pointers = ptr_array; //fixed
  result.length = len; //fixed
  return result; //fixed
}
