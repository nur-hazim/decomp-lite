char *FUN_00101139(char *input_str, void *param_2, ulong param_3, void *param_4)

{
  char *result_ptr;
  size_t len;
  void *allocated_mem;
  size_t i;
  char current_char;
  struct {
    void *ptr;
    void *extra;
  } return_struct;

  if (input_str != (char *)0x0) {
    len = strlen(input_str);
    allocated_mem = malloc(len + 1);
    i = 0;
    if (allocated_mem == (void *)0x0) {
      result_ptr = (char *)0x0; //fixed
    }
    else {
      for (; i != len; i = i + 1) {
        current_char = input_str[i];
        if (current_char >= 'A' && current_char <= 'Z') { //fixed
          current_char = current_char + 32; //fixed
        }
        else if (current_char >= 'a' && current_char <= 'z') { //fixed
          current_char = current_char - 32; //fixed
        }
        ((char *)allocated_mem)[i] = current_char; //fixed
      }
      ((char *)allocated_mem)[i] = 0; //fixed
      return_struct.ptr = allocated_mem; //fixed
      return_struct.extra = param_4; //fixed
      return return_struct.ptr; //fixed
    }
    return (char *)0x0; //fixed
  }
  return (char *)param_3; //fixed
}
