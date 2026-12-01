char *FUN_00101139(char *str1, char *str2)
{
  size_t len1;
  size_t len2;
  char *result_str;
  size_t write_idx;
  bool is_uniform;
  size_t i;
  size_t j;

  len1 = strlen(str1);
  len2 = strlen(str2);
  result_str = malloc(len1 + 1);
  if (result_str == (void *)0x0) {
    return NULL; //fixed
  }
  else {
    write_idx = 0;
    for (i = 0; i < len1; i = i + 1) {
      is_uniform = false;
      for (j = 0; j < len2; j = j + 1) {
        if (str1[i] == str2[j]) {
          is_uniform = true;
          break;
        }
      }
      if (!is_uniform) {
        result_str[write_idx] = str1[i]; //fixed
        write_idx = write_idx + 1;
      }
    }
    result_str[write_idx] = 0; //fixed
    
    if (write_idx == 0) {
      is_uniform = true;
    }
    else {
      is_uniform = true;
      for (i = 0; i < write_idx - 1; i = i + 1) { //fixed
        if (result_str[i] != result_str[write_idx - 1]) { //fixed
          is_uniform = false;
          break;
        }
      }
    }
    // The original code returns a structure/array containing the pointer and a flag.
    // Based on the logic, it returns the filtered string. 
    // If the flag is needed, the return type would be a struct. 
    // Given the context of "simplifying", we return the resulting pointer.
    return result_str; //fixed
  }
}
