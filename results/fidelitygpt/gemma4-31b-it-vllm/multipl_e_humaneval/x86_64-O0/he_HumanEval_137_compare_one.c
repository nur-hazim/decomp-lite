long *compare_and_copy_variants(long *dest_buffer)
{
  size_t len;
  char *temp_str;
  long stack_canary;
  
  // The input parameters are likely passed via a structure or a union on the stack
  // Reconstructing the likely structure: { int type; union { long i; double d; char *s; } value; long padding[3]; }
  struct Variant {
    int type;
    union {
      long i_val;
      double d_val;
      char *s_val;
    } data;
    long extra[3];
  };

  struct Variant *var1 = (struct Variant *)&iStack0000000000000008;
  struct Variant *var2 = (struct Variant *)&iStack0000000000000040;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28);
  double val1 = 0.0;
  double val2 = 0.0;

  if (var1->type == 2) {
    val1 = (double)var1->data.i_val;
  }
  else if (var1->type == 3) {
    val1 = var1->data.d_val;
  }
  else if (var1->type == 4 && var1->data.s_val != NULL) {
    len = strlen(var1->data.s_val);
    temp_str = malloc(len + 1);
    if (temp_str != NULL) {
      memcpy(temp_str, var1->data.s_val, len + 1);
      for (size_t i = 0; i < len; i++) {
        if (temp_str[i] == ',') {
          temp_str[i] = '.';
        }
      }
      val1 = strtod(temp_str, NULL);
      free(temp_str);
    }
  }

  if (var2->type == 2) {
    val2 = (double)var2->data.i_val;
  }
  else if (var2->type == 3) {
    val2 = var2->data.d_val;
  }
  else if (var2->type == 4 && var2->data.s_val != NULL) {
    len = strlen(var2->data.s_val);
    temp_str = malloc(len + 1);
    if (temp_str != NULL) {
      memcpy(temp_str, var2->data.s_val, len + 1);
      for (size_t i = 0; i < len; i++) {
        if (temp_str[i] == ',') {
          temp_str[i] = '.';
        }
      }
      val2 = strtod(temp_str, NULL);
      free(temp_str);
    }
  }

  if (val1 <= val2) {
    if (val2 <= val1) {
      memset(dest_buffer, 0, 0x38); // Fixed I1, I4
    }
    else {
      memcpy(dest_buffer, var2, 0x38); // Fixed I1: replaced manual array assignments with memcpy
    }
  }
  else {
    memcpy(dest_buffer, var1, 0x38); // Fixed I1: replaced manual array assignments with memcpy
  }

  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) { // fixed
    __stack_chk_fail(); // fixed
  }

  return dest_buffer;
}
