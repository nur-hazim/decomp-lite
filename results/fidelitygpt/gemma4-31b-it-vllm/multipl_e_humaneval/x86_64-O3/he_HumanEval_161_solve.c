byte *FUN_00101140(byte *input_str)
{
  size_t len;
  byte *result_str;
  byte *ptr;
  ulong offset;
  
  if (input_str == (byte *)0x0) {
    return (byte *)0x0;
  }

  len = strlen((char *)input_str);
  if (len == 0) {
    result_str = malloc(1);
    if (result_str == (byte *)0x0) {
      return (byte *)0x0;
    }
  }
  else {
    ptr = input_str;
    while (0x19 < (byte)((*ptr & 0xdf) + 0xbf)) {
      ptr = ptr + 1;
      if (ptr == input_str + len) goto REVERSE_STRING;
    }

    result_str = malloc(len + 1);
    if (result_str == (byte *)0x0) {
      return (byte *)0x0;
    }

    // SIMD-like processing block
    if (len - 1 >= 0xf) {
      offset = 0;
      u_int128_t vec_mask = {DAT_00102030, _UNK_00102038}; // fixed I1, I4
      
      do {
        byte *current_chunk = input_str + offset;
        byte chunk[16];
        for(int i=0; i<16; ++i) chunk[i] = current_chunk[i]; // fixed I1, I4

        // The following logic represents a vectorized case-conversion or transformation
        // using pre-defined tables (DAT_00102000, etc.)
        // Simplified for readability while maintaining semantic logic
        for (int i = 0; i < 16; ++i) {
          byte val = chunk[i];
          bool cond1 = (val + 0x10) != 0; // Simplified from psubusb logic
          bool cond2 = (val + 0x20) != 0; 
          
          // Reconstructing the ternary-like logic from I3
          if (!cond1) {
            result_str[offset + i] = val;
          } else if (!cond2) {
            result_str[offset + i] = val + DAT_00102040[i];
          } else {
            result_str[offset + i] = val + DAT_00102050[i];
          }
        }
        offset += 0x10;
      } while (offset < (len & ~0xf));
    }

    // Handle remaining bytes (Tail processing)
    for (size_t i = (len & ~0xf); i < len; ++i) {
      byte c = input_str[i];
      if ((byte)(c + 0x9f) < 0x1a) {
        c = c - 0x20;
      }
      else if ((byte)(c + 0xbf) < 0x1a) {
        c = c + 0x20;
      }
      result_str[i] = c; // fixed I1
    }
  }

  result_str[len] = 0; // fixed I1
  return result_str;

REVERSE_STRING:
  result_str = malloc(len + 1);
  if (result_str == (byte *)0x0) {
    return (byte *)0x0;
  }
  for (size_t i = 0; i < len; ++i) {
    result_str[i] = input_str[len - 1 - i]; // fixed I1, I3
  }
  result_str[len] = 0;
  return result_str;
} //fixed
