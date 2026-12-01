undefined4 *FUN_001011b9(undefined4 *dest_struct)
{
  char *src_str_1;
  char *src_str_2;
  char *temp_ptr;
  size_t len;
  double val1;
  double val2;
  long stack_canary;
  undefined4 local_buffer[14];
  
  // The input parameters are likely passed via a structure or stack frame
  // Mapping in_stack variables to a logical structure
  int type1 = in_stack_00000008;
  long int_val1 = in_stack_00000010;
  double double_val1 = in_stack_00000018;
  char *str_ptr1 = in_stack_00000020;

  int type2 = in_stack_00000040;
  long int_val2 = in_stack_00000048;
  double double_val2 = in_stack_00000050;
  char *str_ptr2 = in_stack_00000058;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed I1

  if (type1 == 2) {
    val1 = (double)int_val1;
  }
  else if (type1 == 3) {
    val1 = double_val1;
  }
  else if (type1 == 4 && str_ptr1 != (char *)0x0) {
    len = strlen(str_ptr1); //fixed I4
    temp_ptr = malloc(len + 1); //fixed I4
    if (temp_ptr != (char *)0x0) {
      memcpy(temp_ptr, str_ptr1, len + 1); //fixed I4
      for (size_t i = 0; i < len; i++) {
        if (temp_ptr[i] == ',') { //fixed I2
          temp_ptr[i] = '.'; //fixed I2
        }
      }
      val1 = strtod(temp_ptr, NULL);
      free(temp_ptr);
    } else {
      val1 = 0.0;
    }
  }
  else {
    val1 = 0.0;
  }

  if (type2 == 2) {
    val2 = (double)int_val2;
  }
  else if (type2 == 3) {
    val2 = double_val2;
  }
  else if (type2 == 4 && str_ptr2 != (char *)0x0) {
    len = strlen(str_ptr2); //fixed I4
    temp_ptr = malloc(len + 1); //fixed I4
    if (temp_ptr != (char *)0x0) {
      memcpy(temp_ptr, str_ptr2, len + 1); //fixed I4
      for (size_t i = 0; i < len; i++) {
        if (temp_ptr[i] == ',') {
          temp_ptr[i] = '.';
        }
      }
      val2 = strtod(temp_ptr, NULL);
      free(temp_ptr);
    } else {
      val2 = 0.0;
    }
  }
  else {
    val2 = 0.0;
  }

  if (val1 == val2) {
    memset(local_buffer, 0, sizeof(local_buffer)); //fixed I1, I3
    memset(dest_struct, 0, 14 * sizeof(undefined4)); //fixed I1, I3
  }
  else if (val1 < val2) {
    // Copy structure starting at in_stack_00000040
    memcpy(dest_struct, &in_stack_00000040, 14 * sizeof(undefined4)); //fixed I1, I4
  }
  else {
    // Copy structure starting at in_stack_00000008
    memcpy(dest_struct, &in_stack_00000008, 14 * sizeof(undefined4)); //fixed I1, I4
  }

  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) { //fixed I6
    __stack_chk_fail(); //fixed I6
  }
  
  return dest_struct; //fixed I5
}
