uint transform_string(char *input_str, uint alpha_key, int digit_key)
{
  uint total_len;
  uint aligned_len;
  uint remainder;
  char *current_ptr;
  int offset;

  /* Calculate string length and handle buffer limits (max 0x401) */
  if (*input_str == '\0') {
    aligned_len = 0;
    remainder = 1;
    total_len = 1;
  } else {
    total_len = (uint)strlen(input_str + 1) + 2;
    if (total_len < 0x402) {
      remainder = total_len & 3;           // Store remainder for alignment
      aligned_len = total_len & 0xfffffffc;  // Store aligned length
    } else {
      aligned_len = 0x400;
      remainder = 1;
      total_len = 0x401;
      input_str[0x401] = '\0';       // Truncate to max size
    }
  }

  uint is_negative_key = (alpha_key < 0) ? 1 : 0; // Determine case transformation flag
  current_ptr = input_str;

  /* Main transformation loop: Caesar-style cipher for letters and digits */
  while (current_ptr < input_str + total_len) {
    char current_char = *current_ptr;
    offset = (int)current_char;

    /* Handle uppercase letters */
    if ((unsigned char)(current_char + 0xbf) <= 0x19) {
      uint shifted_val = (uint)((int)alpha_key % 0x1a - 0x27 + offset) % 0x1a;
      char parity_flag = -((shifted_val - 0x41 & 1) == 0);
      char case_base = is_negative_key ? (parity_flag & 0x20) + 0x41 : (parity_flag & 0xe0) + 0x61;
      *current_ptr = case_base + (char)shifted_val;
      current_ptr++;
    } 
    /* Handle lowercase letters */
    else if ((unsigned char)(current_char + 0x9f) < 0x1a) {
      uint shifted_val = (uint)((int)alpha_key % 0x1a - 0x47 + offset) % 0x1a;
      char parity_flag = -((shifted_val - 0x41 & 1) == 0);
      char case_base = is_negative_key ? (parity_flag & 0xe0) + 0x61 : (parity_flag & 0x20) + 0x41;
      *current_ptr = case_base + (char)shifted_val;
      current_ptr++;
    } 
    /* Handle numeric digits */
    else if ((unsigned char)(current_char - 0x30) <= 9) {
      int shifted_val = digit_key % 10 - 0x26 + offset;
      *current_ptr = (char)(shifted_val % 10) + '0';
      current_ptr++;
    } else {
      current_ptr++; // Skip special characters
    }
  }

  /* Endianness swap/Byte-reordering for 4-byte aligned blocks */
  if (aligned_len > 0) {
    uint count = (aligned_len - 1) >> 2;
    current_ptr = input_str;
    for (uint i = 0; i <= count; i++) {
      uint val = ((uint)(unsigned char)current_ptr[3] << 24) | 
                 ((uint)(unsigned char)current_ptr[2] << 16) | 
                 ((uint)(unsigned char)current_ptr[1] << 8) | 
                 (uint)(unsigned char)current_ptr[0];
      *(uint *)current_ptr = val;
      current_ptr += 4;
    }
    offset = count * 4 + 4;
  } else {
    offset = 0;
  }

  /* Handle remaining bytes (tail) based on alignment remainder */
  if (remainder == 2) {
    unsigned short tmp = *(unsigned short *)(input_str + offset);
    *(unsigned short *)(input_str + offset) = tmp;
  } else if (remainder == 3) {
    char tmp = input_str[offset];
    input_str[offset] = input_str[offset + 2];
    input_str[offset + 2] = tmp;
  }

  return total_len;
}
