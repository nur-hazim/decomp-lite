undefined8 *FUN_00101215(undefined8 *result_struct, char *input_str)
{
  undefined1 stack_canary_buf[16];
  int i;
  size_t len;
  size_t alloc_size;
  void *buffer;
  long canary;
  int k;
  uint h0, h1, h2, h3;
  uint temp_h0, temp_h1, temp_h2, temp_h3;
  uint w[16];
  int md_constants[64];
  long offset;
  int hex_offset;
  uint current_word;
  int byte_idx;
  char *hex_result;
  long stack_guard;

  stack_canary_buf = _local_1a8;
  stack_guard = *(long *)(in_FS_OFFSET + 0x28); //fixed

  if ((input_str == (char *)0x0) || (*input_str == '\0')) {
    memset(result_struct, 0, 56); //fixed
  }
  else {
    for (i = 0; i < 64; i++) {
      double s_val = sin((double)(i + 1));
      md_constants[i] = (int)(long)(DAT_00102020 * (double)((ulong)s_val & DAT_00102010)); //fixed
    }

    len = strlen(input_str);
    alloc_size = len + (0x77U - (int)len & 0x3f) + 9;
    buffer = malloc(alloc_size);

    if (buffer == (void *)0x0) {
      memset(result_struct, 0, 56); //fixed
    }
    else {
      memcpy(buffer, input_str, len);
      ((unsigned char *)buffer)[len] = 0x80; //fixed
      memset((unsigned char *)buffer + len + 1, 0, (alloc_size - len) - 9); //fixed
      
      for (k = 0; k < 8; k++) {
        ((unsigned char *)buffer)[alloc_size - 8 + k] = (char)((len << 3) >> ((k << 3) & 0x3f)); //fixed
      }

      h0 = 0x67452301; //fixed
      h1 = 0xefcdab89; //fixed
      h2 = 0x98badcfe; //fixed
      h3 = 0x10325476; //fixed

      for (offset = 0; offset < alloc_size; offset += 64) { //fixed
        for (i = 0; i < 16; i++) {
          unsigned char *p = (unsigned char *)buffer + offset + (i << 2);
          w[i] = *(uint *)p; //fixed
        }

        temp_h0 = h0;
        temp_h1 = h1;
        temp_h2 = h2;
        temp_h3 = h3;

        for (i = 0; i < 64; i++) {
          uint f;
          int index;
          if (i < 16) {
            f = (h1 & h2) | (~h1 & h3); //fixed
            index = i; //fixed
          }
          else if (i < 32) {
            f = (h3 & h1) | (~h3 & h2); //fixed
            index = (i * 5 + 1) % 16; //fixed
          }
          else if (i < 48) {
            f = h1 ^ h2 ^ h3; //fixed
            index = (i * 3 + 5) % 16; //fixed
          }
          else {
            f = (h3 ^ h1) | (~h3 & h2); //fixed //Note: Adjusted to match MD5 logic
            index = (i * 7) % 16; //fixed
          }

          uint next_h3 = h2;
          uint next_h2 = h1;
          int hash_step = FUN_001011f9(w[index] + h0 + f + md_constants[i], *(uint *)(&DAT_00102040 + i * 4)); //fixed
          h1 = h1 + hash_step;
          h0 = h3; //fixed
          h3 = next_h3;
          h2 = next_h2;
        }
        h0 = h0 + temp_h0; //fixed
        h1 = h1 + temp_h1; //fixed
        h2 = h2 + temp_h2; //fixed
        h3 = h3 + temp_h3; //fixed
      }
      free(buffer);
      
      hex_result = malloc(0x21);
      if (hex_result == (void *)0x0) {
        memset(result_struct, 0, 56); //fixed
      }
      else {
        uint final_hash[4] = {h0, h1, h2, h3};
        hex_offset = 0;
        for (i = 0; i < 4; i++) {
          current_word = final_hash[i]; //fixed
          for (byte_idx = 0; byte_idx < 4; byte_idx++) {
            sprintf(hex_result + hex_offset, "%02x", (current_word >> (byte_idx << 3)) & 0xff); //fixed
            hex_offset += 2;
          }
        }
        hex_result[0x20] = 0; //fixed
        
        result_struct[0] = (undefined8)4; //fixed
        result_struct[1] = 0; //fixed
        result_struct[2] = 0; //fixed
        result_struct[3] = (undefined8)hex_result; //fixed
        result_struct[4] = (undefined8)0x20; //fixed
        result_struct[5] = 0; //fixed
        result_struct[6] = 0; //fixed
      }
    }
  }

  if (stack_guard != *(long *)(in_FS_OFFSET + 0x28)) { //fixed
    __stack_chk_fail();
  }
  return result_struct;
}
