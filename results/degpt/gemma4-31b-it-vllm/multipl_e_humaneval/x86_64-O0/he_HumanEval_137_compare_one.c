long * compare_and_copy_values(long *out_buffer)
{
  size_t str_len;
  char *temp_str;
  double val1_double = 0.0;
  double val2_double = 0.0;

  // Note: The following variables are used but not initialized in the provided snippet.
  // They are kept to maintain the original function semantics.
  int type1;
  long int_val1;
  double double_val1;
  char *str_val1;
  long extra1_a;
  long extra1_b;
  long extra1_c;
  int type2;
  long int_val2;
  double double_val2;
  char *str_val2;
  long extra2_a;
  long extra2_b;
  long extra2_c;
  uint equal_case_val0;
  long equal_case_val1;
  long equal_case_val2;
  long equal_case_val3;
  long equal_case_val4;
  long equal_case_val5;
  long equal_case_val6;

  // Process first value based on type indicator iStack0000000000000008
  if (type1 == 2) {
    // Type 2: Treat as integer
    val1_double = (double)int_val1;
  }
  else if (type1 == 3) {
    // Type 3: Treat as double
    val1_double = double_val1;
  }
  else if ((type1 == 4) && (str_val1 != (char *)0x0)) {
    // Type 4: Treat as string, normalize comma to dot, and convert to double
    str_len = strlen(str_val1);
    temp_str = malloc(str_len + 1);
    if (temp_str != (char *)0x0) {
      memcpy(temp_str, str_val1, str_len + 1);
      for (size_t i = 0; i < str_len; i++) {
        if (temp_str[i] == ',') temp_str[i] = '.';
      }
      val1_double = strtod(temp_str, (char **)0x0);
      free(temp_str);
    }
  }

  // Process second value based on type indicator iStack0000000000000040
  if (type2 == 2) {
    // Type 2: Treat as integer
    val2_double = (double)int_val2;
  }
  else if (type2 == 3) {
    // Type 3: Treat as double
    val2_double = double_val2;
  }
  else if ((type2 == 4) && (str_val2 != (char *)0x0)) {
    // Type 4: Treat as string, normalize comma to dot, and convert to double
    str_len = strlen(str_val2);
    temp_str = malloc(str_len + 1);
    if (temp_str != (char *)0x0) {
      memcpy(temp_str, str_val2, str_len + 1);
      for (size_t i = 0; i < str_len; i++) {
        if (temp_str[i] == ',') temp_str[i] = '.';
      }
      val2_double = strtod(temp_str, (char **)0x0);
      free(temp_str);
    }
  }

  // Compare the two processed double values and populate the output buffer param_1
  if (val1_double <= val2_double) {
    if (val2_double <= val1_double) {
      // Values are equal: copy a specific set of local stack variables
      *out_buffer = (ulong)equal_case_val0 << 0x20;
      out_buffer[1] = equal_case_val1;
      out_buffer[2] = equal_case_val2;
      out_buffer[3] = equal_case_val3;
      out_buffer[4] = equal_case_val4;
      out_buffer[5] = equal_case_val5;
      out_buffer[6] = equal_case_val6;
    }
    else {
      // local_88 is greater: copy the second set of input variables
      *out_buffer = (long)type2;
      out_buffer[1] = int_val2;
      out_buffer[2] = (long)double_val2;
      out_buffer[3] = (long)str_val2;
      out_buffer[4] = extra2_a;
      out_buffer[5] = extra2_b;
      out_buffer[6] = extra2_c;
    }
  }
  else {
    // local_98 is greater: copy the first set of input variables
    *out_buffer = (long)type1;
    out_buffer[1] = int_val1;
    out_buffer[2] = (long)double_val1;
    out_buffer[3] = (long)str_val1;
    out_buffer[4] = extra1_a;
    out_buffer[5] = extra1_b;
    out_buffer[6] = extra1_c;
  }

  return out_buffer;
}
