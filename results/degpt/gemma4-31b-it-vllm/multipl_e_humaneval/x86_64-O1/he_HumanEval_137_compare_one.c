undefined1 (*) [16] compare_and_copy_values(undefined1 (*out_struct) [16])
{
  size_t str_len;
  char *temp_buf;
  char *memcpy_res;
  double val1_as_double;
  double val2_as_double;
  long fs_base;
  long stack_canary;
  int type1;
  long int_val1;
  double double_val1;
  char *str_val1;
  undefined8 extra1_a;
  undefined8 extra1_b;
  undefined8 extra1_c;
  int type2;
  long int_val2;
  double double_val2;
  char *str_val2;
  undefined8 extra2_a;
  undefined8 extra2_b;
  undefined8 extra2_c;

  // Initialize stack canary for buffer overflow protection
  stack_canary = *(long *)(fs_base + 0x28);

  // --- Process first value (dVar6) based on type indicator ---
  if (type1 == 2) {
    // Type 2: Treat as integer
    val1_as_double = (double)int_val1;
  } else if (type1 == 3) {
    // Type 3: Treat as double
    val1_as_double = double_val1;
  } else if (type1 == 4 && str_val1 != (char *)0x0) {
    // Type 4: Treat as string, convert to double
    str_len = strlen(str_val1) + 1;
    temp_buf = malloc(str_len);
    if (temp_buf == (char *)0x0) {
      val1_as_double = 0.0;
    } else {
      memcpy_res = (char *)__memcpy_chk(temp_buf, str_val1, str_len, str_len);
      // Normalize string: replace commas with dots for strtod compatibility
      for (char *p = temp_buf; p < temp_buf + str_len - 1; p++) {
        if (*p == ',') *p = '.';
      }
      val1_as_double = strtod(temp_buf, (char **)0x0);
      free(temp_buf);
    }
  } else {
    val1_as_double = 0.0;
  }

  // --- Process second value (dVar7) based on type indicator ---
  if (type2 == 2) {
    // Type 2: Treat as integer
    val2_as_double = (double)int_val2;
  } else if (type2 == 3) {
    // Type 3: Treat as double
    val2_as_double = double_val2;
  } else if (type2 == 4 && str_val2 != (char *)0x0) {
    // Type 4: Treat as string, convert to double
    str_len = strlen(str_val2) + 1;
    temp_buf = malloc(str_len);
    if (temp_buf == (char *)0x0) {
      val2_as_double = 0.0;
    } else {
      memcpy_res = (char *)__memcpy_chk(temp_buf, str_val2, str_len, str_len);
      // Normalize string: replace commas with dots
      for (char *p = temp_buf; p < temp_buf + str_len - 1; p++) {
        if (*p == ',') *p = '.';
      }
      val2_as_double = strtod(temp_buf, (char **)0x0);
      free(temp_buf);
    }
  } else {
    val2_as_double = 0.0;
  }

  // --- Compare results and copy the "winning" structure to param_1 ---
  if (val2_as_double < val1_as_double) {
    // First value is larger: copy first set of stack variables to output
    *(undefined8 *)*out_struct = (undefined8)type1;
    *(long *)(*out_struct + 8) = int_val1;
    *(double *)out_struct[1] = double_val1;
    *(char **)(out_struct[1] + 8) = str_val1;
    *(undefined8 *)out_struct[2] = extra1_a;
    *(undefined8 *)(out_struct[2] + 8) = extra1_b;
    *(undefined8 *)out_struct[3] = extra1_c;
  } else if (val2_as_double == val1_as_double) {
    // Values are equal: zero out the output structure
    *out_struct = (undefined1 [16])0x0;
    out_struct[1] = (undefined1 [16])0x0;
    out_struct[2] = (undefined1 [16])0x0;
    *(undefined8 *)out_struct[3] = 0;
  } else {
    // Second value is larger: copy second set of stack variables to output
    *(undefined8 *)*out_struct = (undefined8)type2;
    *(long *)(*out_struct + 8) = int_val2;
    *(double *)out_struct[1] = double_val2;
    *(char **)(out_struct[1] + 8) = str_val2;
    *(undefined8 *)out_struct[2] = extra2_a;
    *(undefined8 *)(out_struct[2] + 8) = extra2_b;
    *(undefined8 *)out_struct[3] = extra2_c;
  }

  // Verify stack canary before returning
  if (stack_canary != *(long *)(fs_base + 0x28)) {
    __stack_chk_fail();
  }
  return out_struct;
}
