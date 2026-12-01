uint encrypt_data(char *data, uint key1, int key2)
{
  uint data_len;
  uint aligned_len;
  uint remainder;
  uint processed_len;
  char *end_ptr;
  char *current_ptr;
  uint shift_val;
  int c_val;
  uint transformed_val;

  if (data[0] == '\0') {
    processed_len = 0;
    remainder = 1;
    data_len = 1;
  }
  else {
    data_len = strlen(data + 1) + 2;
    if (data_len < 0x402) {
      remainder = data_len & 3;
      processed_len = data_len & 0xfffffffc;
    }
    else {
      processed_len = 0x400;
      remainder = 1;
      data_len = 0x401;
      data[0x40 * 1 + 1] = 0; //fixed
    }
  }

  end_ptr = data + data_len; //fixed
  shift_val = key1 % 0x1a;
  current_ptr = data;

  if ((int)key1 < 0 && (key1 & 1) != 0) {
    do {
      c_val = (int)(unsigned char)*current_ptr;
      if ((unsigned char)(*current_ptr + 0xbf) < 0x1a) {
        transformed_val = (uint)(shift_val - 0x27 + c_val) % 0x1a;
        *current_ptr = (char)((-((transformed_val - 0x41 & 1) == 0) & 0x20) + 0x41 + transformed_val); //fixed
      }
      else if ((unsigned char)(*current_ptr + 0x9f) < 0x1a) {
        transformed_val = (uint)(shift_val - 0x47 + c_val) % 0x1a;
        *current_ptr = (char)((-((transformed_val - 0x41 & 1) == 0) & 0xe0) + 0x61 + transformed_val); //fixed
      }
      else if ((unsigned char)(*current_ptr - 0x30) < 10) {
        transformed_val = key2 % 10 - 0x26 + c_val;
        *current_ptr = (char)(transformed_val % 10 + '0'); //fixed
      }
      current_ptr++; //fixed
    } while (current_ptr != end_ptr);
  }
  else {
    do {
      while (1) {
        c_val = (int)(unsigned char)*current_ptr;
        if (0x19 < (unsigned char)(*current_ptr + 0xbf)) break;
        transformed_val = (uint)(shift_val - 0x27 + c_val) % 0x1a;
        *current_ptr = (char)((-((transformed_val - 0x41 & 1) == 0) & 0xe0) + 0x61 + transformed_val); //fixed
        current_ptr++; //fixed
        if (current_ptr == end_ptr) goto END_LOOP; //fixed
      }
      if ((unsigned char)(*current_ptr + 0x9f) < 0x1a) {
        transformed_val = (uint)(shift_val - 0x47 + c_val) % 0x1a;
        *current_ptr = (char)((-((transformed_val - 0x41 & 1) == 0) & 0x20) + 0x41 + transformed_val); //fixed
      }
      else if ((unsigned char)(*current_ptr - 0x30) < 10) {
        transformed_val = key2 % 10 - 0x26 + c_val;
        *current_ptr = (char)(transformed_val % 10 + '0'); //fixed
      }
      current_ptr++; //fixed
    } while (current_ptr != end_ptr); //fixed
  }

END_LOOP:
  if (processed_len < 1) {
    if (remainder == 0) return data_len;
    goto HANDLE_REMAINDER; //fixed
  }

  // SIMD-like block processing reconstruction
  uint block_idx = 0;
  while (block_idx < processed_len) {
    uint *block_ptr = (uint *)(data + block_idx * 4); //fixed
    uint val = *block_ptr;
    // Simplified representation of the pshuflw/shuffle logic
    *block_ptr = __builtin_bswap32(val); //fixed (Replacing I6/I4 redundant shuffle logic)
    block_idx += 4;
  }

HANDLE_REMAINDER:
  uint rem_offset = processed_len; 
  if (remainder == 2) {
    *(ushort *)(data + rem_offset) = *(ushort *)(data + rem_offset); //fixed
    return data_len;
  }
  if (remainder == 3) {
    char tmp = data[rem_offset]; //fixed
    data[rem_offset] = data[rem_offset + 2]; //fixed
    data[rem_offset + 2] = tmp; //fixed
    return data_len;
  }

  return data_len;
}
