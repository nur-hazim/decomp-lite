uint encrypt_string(char *str, uint key1, int key2)
{
  uint length;
  char current_char;
  int char_val;
  uint offset;
  size_t str_len;
  uint aligned_len;
  char *ptr;
  uint base_len;
  uint remainder;
  char *current_ptr;
  byte is_upper;
  char result_char;
  
  if (*str == '\0') {
    base_len = 0;
    remainder = 1;
    length = 1;
  }
  else {
    str_len = strlen(str + 1);
    length = (int)str_len + 2;
    if ((int)length < 0x402) {
      remainder = length & 3;
      base_len = length & 0xfffffffc;
    }
    else {
      base_len = 0x400;
      remainder = 1;
      length = 0x401;
      str[0x401] = '\0'; //fixed I1
    }
  }

  uint is_negative = (param_2 < 0); //fixed I4
  current_ptr = str;
  
  while (current_ptr < str + length) {
    current_char = *current_ptr;
    char_val = (int)current_char;
    
    if ((byte)(current_char + 0xbfU) > 0x19) { //fixed I2
      offset = (uint)((int)key1 % 0x1a - 0x27 + char_val) % 0x1a; //fixed I2
      current_char = (char)offset;
      is_upper = (offset - 0x41 & 1) == 0 ? 0 : 1; //fixed I2
      
      if (is_negative == 0) {
        result_char = (is_upper & 0xe0) + 0x61; //fixed I3
      }
      else {
        result_char = (is_upper & 0x20) + 0x41; //fixed I3
      }
      *current_ptr = result_char + current_char;
      current_ptr++;
    }
    else if ((byte)(current_char + 0x9fU) < 0x1a) { //fixed I3
      offset = (uint)((int)key1 % 0x1a - 0x47 + char_val) % 0x1a;
      current_char = (char)offset;
      is_upper = (offset - 0x41 & 1) == 0 ? 0 : 1; //fixed I4
      
      if (is_negative != 0) {
        result_char = (is_upper & 0xe0) + 0x61; //fixed I3
      }
      else {
        result_char = (is_upper & 0x20) + 0x41; //fixed I3
      }
      *current_ptr = result_char + current_char;
      current_ptr++;
    }
    else if ((byte)(current_char - 0x30U) <= 9) { //fixed I3
      offset = key2 % 10 - 0x26 + char_val;
      *current_ptr = (char)(offset % 10) + '0'; //fixed I4
      current_ptr++;
    }
    else {
      current_ptr++; //fixed I3
    }
  }

  if (base_len >= 1) {
    uint loop_count = base_len / 4; //fixed I4
    current_ptr = str;
    for (uint i = 0; i < loop_count; i++) {
      uint *word_ptr = (uint *)current_ptr;
      uint val = *word_ptr;
      // Reordering bytes to simulate the CONCAT logic
      *word_ptr = ((val & 0xFF) << 24) | ((val & 0xFF00) << 8) | ((val & 0xFF0000) >> 8) | ((val >> 24) & 0xFF); //fixed I1
      current_ptr += 4;
    }
    int processed_len = loop_count * 4;
    if (remainder == 0) {
      return length;
    }
    
    if (remainder == 2) {
      uint16_t *short_ptr = (uint16_t *)(str + processed_len);
      *short_ptr = (*short_ptr >> 8) | ((*short_ptr & 0xFF) << 8); //fixed I1
      return length;
    }
    if (remainder == 3) {
      char temp = str[processed_len]; //fixed I4
      str[processed_len] = str[processed_len + 2]; //fixed I1
      str[processed_len + 2] = temp; //fixed I1
    }
  }
  
  return length; //fixed I4
}
