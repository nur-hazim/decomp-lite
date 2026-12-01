undefined4 *FUN_001011f9(undefined4 *result_struct, char *input_str)
{
  size_t alloc_size;
  long i;
  size_t str_len;
  void *buffer;
  uint a, b, c, d;
  uint temp_a, temp_b, temp_c, temp_d;
  uint chunk[16];
  uint constants[64];
  long stack_canary;
  
  uint state_a = 0x67452301;
  uint state_b = 0xefcdab89;
  uint state_c = 0x98badcfe;
  uint state_d = 0x10325476;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed I1
  
  if ((input_str != (char *)0x0) && (*input_str != '\0')) {
    for (i = 1; i < 0x41; i++) {
      double val = sin((double)(int)i);
      constants[i + 0xf] = (uint)(val * _DAT_00102130); //fixed I6
    }

    str_len = strlen(input_str);
    alloc_size = str_len + 9 + (0x77U - (uint)str_len & 0x3f);
    buffer = malloc(alloc_size);
    
    if (buffer != (void *)0x0) {
      __memcpy_chk(buffer, input_str, str_len, alloc_size);
      ((unsigned char *)buffer)[str_len] = 0x80; //fixed I1
      __memset_chk(((unsigned char *)buffer) + str_len + 1, 0, alloc_size - str_len - 9); //fixed I1
      
      for (int j = 0; j < 0x40; j += 8) {
        ((unsigned char *)buffer)[alloc_size - 1 - (j / 8)] = (char)(str_len * 8 >> (j & 0x3f)); //fixed I1
      }

      size_t offset = 0;
      while (offset < alloc_size) {
        unsigned char *p = (unsigned char *)buffer + offset;
        for (int k = 0; k < 0x40; k += 4) {
          chunk[k / 4] = (uint)p[1] << 8 | (uint)p[2] << 0x10 | (uint)p[0] | (uint)p[3] << 0x18; //fixed I1
          p += 4;
        }

        a = state_a;
        b = state_b;
        c = state_c;
        d = state_d;

        for (uint m = 0; m < 0x40; m++) {
          uint f;
          if (m < 0x10) {
            f = (c ^ d) & b ^ d;
          } else if (m < 0x20) {
            f = (b ^ c) & a ^ c;
          } else if (m < 0x30) {
            f = b ^ c ^ a;
          } else {
            f = (~a | b) ^ c;
          }

          uint index = (m < 0x10) ? (m & 0xf) : ((m < 0x20 ? m * 5 + 1 : (m < 0x30 ? m * 3 + 5 : m * 7)) & 0xf);
          uint temp = f + constants[m + 0x10] + constants[index] + a;
          
          uint rot_amount = DAT_00102020[m] & 0x1f; //fixed I1
          uint next_d = (temp << rot_amount | temp >> (32 - rot_amount)) + b;
          
          a = d; //fixed I4
          b = c; //fixed I4
          c = b; //fixed I4
          d = next_d;
        }
        offset += 0x40;
        state_a += a;
        state_b += d;
        state_c += c;
        state_d += b;
      }
      
      free(buffer);
      char *hash_out = malloc(0x21);
      if (hash_out != (void *)0x0) {
        uint final_states[4] = {state_a, state_b, state_c, state_d};
        for (int n = 0; n < 4; n++) {
          for (int p = 0; p < 0x20; p += 8) {
            __sprintf_chk(hash_out + (n * 8) + (p / 8), "%%02x", (final_states[n] >> (p & 0x1f)) & 0xff); //fixed I2
          }
        }
        hash_out[0x20] = 0; //fixed I1
        result_struct[0] = 4;
        result_struct[6] = (uint)(long)hash_out; //fixed I1
        result_struct[8] = 0x20; //fixed I1
        goto LAB_001014a9;
      }
    }
  }

  for (int z = 0; z < 0xe; z++) { //fixed I3
    result_struct[z] = 0;
  }

LAB_001014a9:
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) { //fixed I6
    __stack_chk_fail();
  }
  return result_struct;
}
