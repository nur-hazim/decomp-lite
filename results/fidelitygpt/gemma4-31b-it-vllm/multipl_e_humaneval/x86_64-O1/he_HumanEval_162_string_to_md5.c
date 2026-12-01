undefined4 *FUN_001011f9(undefined4 *result_struct, char *input_str)
{
  size_t alloc_size;
  size_t str_len;
  void *buffer;
  uint32_t h0, h1, h2, h3;
  uint32_t state[64];
  uint32_t constants[64];
  uint32_t digest[4];
  char *hex_result;
  long stack_canary;
  
  stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed
  if (input_str == (char *)0x0 || *input_str == '\0') {
    result_struct->length = 0;
    result_struct->data = (void *)0x0;
    result_struct->data_len = 0;
    return result_struct;
  }

  // Initialize constants using sin()
  for (int i = 1; i < 64; i++) {
    double s = sin((double)i);
    constants[i] = (uint32_t)((ulong)s & 0xFFFFFFFF) * 0x12345678; //fixed I2
  }

  str_len = strlen(input_str);
  alloc_size = str_len + 9 + (0x77U - (int)str_len & 0x3f);
  buffer = malloc(alloc_size);
  
  if (buffer == (void *)0x0) {
    result_struct->length = 0;
    result_struct->data = (void *)0x0;
    result_struct->data_len = 0;
    return result_struct;
  }

  __memcpy_chk(buffer, input_str, str_len, alloc_size);
  ((unsigned char *)buffer)[str_len] = 0x80; //fixed I1
  
  size_t padding_start = str_len + 1;
  __memset_chk((unsigned char *)buffer + padding_start, 0, alloc_size - str_len - 9, alloc_size - padding_start); //fixed I1

  // Append bit length at the end
  for (int i = 0; i < 8; i++) {
    ((unsigned char *)buffer)[alloc_size - 8 + i] = (char)(str_len * 8 >> (i * 8 & 0x3f)); //fixed I1
  }

  h0 = 0x67452301;
  h1 = 0xefcdab89;
  h2 = 0x98badcfe;
  h3 = 0x10325476;

  for (size_t offset = 0; offset < alloc_size; offset += 64) {
    uint32_t chunk[16];
    unsigned char *p = (unsigned char *)buffer + offset; //fixed I1
    for (int i = 0; i < 16; i++) {
      chunk[i] = (uint32_t)p[0] | (uint32_t)p[1] << 8 | (uint32_t)p[2] << 16 | (uint32_t)p[3] << 24; //fixed I1
      p += 4;
    }

    uint32_t a = h0, b = h1, c = h2, d = h3;
    for (int i = 0; i < 80; i++) {
      uint32_t f, k;
      if (i < 16) {
        f = (b & c) | (~b & d);
        k = constants[i];
      } else if (i < 32) {
        f = (a & b) | (a & c) | (b & c);
        k = constants[(i % 16)];
      } else if (i < 48) {
        f = a ^ b ^ c;
        k = constants[(i * 3 + 5) % 16];
      } else {
        f = (~a | b) ^ c;
        k = constants[(i * 7) % 16];
      }
      
      uint32_t temp = d;
      d = c;
      c = b;
      b = a + ((a << 5 | a >> 27) + f + k + chunk[(i % 16)]); //fixed I1
      a = temp;
    }
    h0 += a;
    h1 += b;
    h2 += c;
    h3 += d;
  }

  free(buffer);
  hex_result = malloc(0x21);
  if (hex_result == (void *)0x0) {
    result_struct->length = 0;
    result_struct->data_len = 0;
  } else {
    uint32_t digest_vals[4] = {h0, h1, h2, h3};
    for (int i = 0; i < 4; i++) {
      for (int j = 0; j < 8; j++) {
        __sprintf_chk(hex_result + (i * 8 + j * 2), 2, 0x21 - (i * 8 + j * 2), "%02x", (digest_vals[i] >> (j * 8)) & 0xff); //fixed I2
      }
    }
    hex_result[0x20] = 0; //fixed I1
    result_struct->length = 4;
    result_struct->data_len = 0x20;
  }

  result_struct->length = (undefined4)result_struct->length; //fixed I1
  result_struct->data = hex_result; //fixed I1
  result_struct->data_len = (undefined8)result_struct->data_len; //fixed I1

  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) { //fixed I6
    __stack_chk_fail(); //fixed I6
  }
  return result_struct;
}
