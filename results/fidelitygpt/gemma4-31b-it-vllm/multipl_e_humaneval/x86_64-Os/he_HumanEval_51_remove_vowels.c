void* FUN_00101139(char *input_str, void *param_2, ulong param_3, void *param_4)

{
  size_t len;
  char *filtered_str;
  size_t i;
  size_t write_idx;
  uint offset;
  void *result;

  if (input_str != (char *)0x0) {
    len = strlen(input_str);
    filtered_str = malloc(len + 1);
    if (filtered_str == (void *)0x0) {
      return (void *)0x0; //fixed
    }
    else {
      write_idx = 0;
      for (i = 0; i < len; i++) {
        offset = (unsigned char)input_str[i] - 'A'; //fixed
        if ((0x34 < offset) || ((0xffefbeeeffefbeeeU >> (offset & 0x3f) & 1) != 0)) { //fixed
          filtered_str[write_idx] = input_str[i]; //fixed
          write_idx = write_idx + 1;
        }
      }
      filtered_str[write_idx] = '\0'; //fixed
    }
    // Assuming the function returns a structure or a combined pointer via a 128-bit return
    // Based on the original logic, it returns a pair of pointers. 
    // For standard C deliverable, we represent the logic of the return value.
    result = filtered_str; //fixed
    return result; //fixed
  }
  return (void *)param_3; //fixed
} //fixed
