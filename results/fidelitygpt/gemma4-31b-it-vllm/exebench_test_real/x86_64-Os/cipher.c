uint encrypt_string(char *str, uint key1, int key2)
{
  uint len;
  char *ptr;
  uint i;
  char temp;

  // Calculate string length
  i = 0;
  while (str[i] != '\0') {
    i++;
  }

  if (i < 0x401) {
    len = i + 1;
  }
  else {
    str[0x401] = '\0';
    len = 0x401;
  }

  uint is_negative = (key1 >> 0x1f) & 1;
  ptr = str;

  do {
    char current_char = *ptr;
    
    if ((unsigned char)(current_char + 0xbf) < 0x1a) {
      // Process uppercase letters
      int val = ((int)key1 % 0x1a - 0x27 + (int)current_char) % 0x1a;
      char base = (is_negative == 0) ? 'a' : 'A';
      *ptr = (char)val + base;
    }
    else if ((unsigned char)(current_char + 0x9f) < 0x1a) {
      // Process lowercase letters
      int val = ((int)key1 % 0x1a - 0x47 + (int)current_char) % 0x1a;
      char base = (is_negative != 0) ? 'a' : 'A';
      *ptr = (char)val + base;
    }
    else if ((unsigned char)(current_char - 0x30) < 10) {
      // Process digits
      *ptr = (char)((key2 % 10 - 0x26 + (int)current_char) % 10) + '0';
    }

    ptr++;
    if (ptr == str + len) {
      // Swap elements in blocks of 4
      uint remainder = len & 3;
      for (i = 0; i < (len & 0xfffffffc); i += 4) {
        temp = str[i + 2];
        str[i + 2] = str[i];
        str[i] = temp;
        
        temp = str[i + 3];
        str[i + 3] = str[i + 1];
        str[i + 1] = temp;
      }

      // Handle remaining elements
      if (remainder == 2) {
        temp = str[len - 2];
        str[len - 2] = str[len - 1];
        str[len - 1] = temp;
      }
      else if (remainder == 3) {
        temp = str[len - 3];
        str[len - 3] = str[len - 2];
        str[len - 2] = temp;
        // Note: The original logic for remainder 3 swaps index [len-3] with [len-2]
      }
      return len;
    }
  } while (1);
} //fixed
