uint encrypt_string(char *input_str, uint key_val, int seed_val)
{
  uint str_len;
  int shift_val, digit_shift;
  uint case_flag;
  char *current_char;
  char temp_char;
  int transformed_val;

  // Calculate length of input string and enforce a maximum limit of 0x401
  if (*input_str == '\0') {
    str_len = 1;
  } else {
    int len = 0;
    while (input_str[len] != '\0') len++;
    str_len = len + 1; 
    if (str_len > 0x401) {
      input_str[0x401] = '\0';
      str_len = 0x401;
    }
  }

  // Generate shift/offset values based on input parameters
  shift_val = (int)key_val % 0x1a + 0x1a;
  digit_shift = seed_val % 10 + 10;
  case_flag = ((int)key_val < 0) ? (key_val & 1) : 0;

  // Character transformation loop (Substitution/Cipher)
  current_char = input_str;
  for (uint i = 0; i < str_len; i++) {
    temp_char = *current_char;
    // Handle uppercase characters
    if ((unsigned char)(temp_char + 0xbf) < 0x1a) {
      transformed_val = (shift_val - 0x41 + (int)temp_char) % 0x1a;
      temp_char = case_flag == 0 ? (-((transformed_val - 0x41 & 1) == 0) & 0xe0) + 0x61 : (-((transformed_val - 0x41 & 1) == 0) & 0x20) + 0x41;
      *current_char = (char)transformed_val + temp_char;
    } 
    // Handle lowercase characters
    else if ((unsigned char)(temp_char + 0x9f) < 0x1a) {
      transformed_val = (shift_val - 0x61 + (int)temp_char) % 0x1a;
      temp_char = case_flag == 0 ? (-((transformed_val - 0x41 & 1) == 0) & 0x20) + 0x41 : (-((transformed_val - 0x41 & 1) == 0) & 0xe0) + 0x61;
      *current_char = (char)transformed_val + temp_char;
    } 
    // Handle numeric characters
    else if ((unsigned char)(temp_char - 0x30) < 10) {
      transformed_val = digit_shift - 0x30 + (int)temp_char;
      *current_char = (char)transformed_val + (char)(transformed_val / 10) * -10 + '0';
    }
    current_char++;
  }

  // Prepare for block-based transposition
  shift_val = str_len % 4;
  transformed_val = str_len - shift_val;
  digit_shift = 0;

  // Swap characters in blocks of 4 (0 <-> 2 and 1 <-> 3)
  if (transformed_val >= 1) {
    case_flag = (transformed_val - 1) >> 2;
    current_char = input_str;
    for (uint i = 0; i < case_flag * 4 + 4; i += 4) {
      temp_char = current_char[0];
      current_char[0] = current_char[2];
      current_char[2] = temp_char;
      temp_char = current_char[1];
      current_char[1] = current_char[3];
      current_char[3] = temp_char;
      current_char += 4;
    }
    digit_shift = case_flag * 4 + 4;
  }

  // Handle remaining characters (tail) based on the remainder of length / 4
  if ((str_len & 3) != 0) {
    if (shift_val == 2) {
      temp_char = input_str[digit_shift];
      input_str[digit_shift] = input_str[digit_shift + 1];
      input_str[digit_shift + 1] = temp_char;
    } else if (shift_val == 3) {
      temp_char = input_str[digit_shift];
      input_str[digit_shift] = input_str[digit_shift + 2];
      input_str[digit_shift + 2] = temp_char;
    }
  }

  return str_len;
}
