int encrypt_string(char *str, unsigned int key, int seed)
{
  int len;
  int i;
  int shift;
  int temp_val;
  char temp_char;
  bool is_negative_odd;
  
  for (len = 0; str[len] != '\0'; len = len + 1) { //fixed I1
  }
  len = len + 1;
  if (0x401 < len) {
    len = 0x401;
    str[0x401] = 0; //fixed I1
  }
  
  shift = (int)key % 0x1a + 0x1a;
  is_negative_odd = ((int)key < 0) && ((key & 1) != 0); //fixed I4

  for (i = 0; i < len; i = i + 1) {
    if ((str[i] < 'A') || ('Z' < str[i])) { //fixed I1
      if ((str[i] < 'a') || ('z' < str[i])) { //fixed I1
        if (('/' < str[i]) && (str[i] < ':')) { //fixed I1
          temp_val = (int)str[i] + seed % 10 - 0x26; //fixed I1
          str[i] = (char)(temp_val % 10) + '0'; //fixed I1
        }
      }
      else {
        temp_val = (shift + str[i] - 0x61) % 0x1a; //fixed I1
        if (is_negative_odd) {
          temp_char = ((temp_val - 0x41U & 1) == 0) ? 'A' : 'a'; //fixed I3, I4
        }
        else {
          temp_char = ((temp_val - 0x41U & 1) == 0) ? 'a' : 'A'; //fixed I3, I4
        }
        str[i] = (char)temp_val + temp_char; //fixed I1
      }
    }
    else {
      temp_val = (shift + str[i] - 0x41) % 0x1a; //fixed I1
      if (is_negative_odd) {
        temp_char = ((temp_val - 0x41U & 1) == 0) ? 'a' : 'A'; //fixed I3, I4
      }
      else {
        temp_char = ((temp_val - 0x41U & 1) == 0) ? 'A' : 'a'; //fixed I3, I4
      }
      str[i] = (char)temp_val + temp_char; //fixed I1
    }
  }

  int remainder = len % 4;
  for (i = 0; i < len - remainder; i = i + 4) {
    temp_char = str[i]; //fixed I1
    str[i] = str[i + 2]; //fixed I1
    str[i + 2] = temp_char; //fixed I1
    temp_char = str[i + 1]; //fixed I1
    str[i + 1] = str[i + 3]; //fixed I1
    str[i + 3] = temp_char; //fixed I1
  }

  if (remainder != 0) {
    if (remainder == 3) {
      temp_char = str[i]; //fixed I1
      str[i] = str[i + 2]; //fixed I1
      str[i + 2] = temp_char; //fixed I1
    }
    else if (remainder == 2) {
      temp_char = str[i]; //fixed I1
      str[i] = str[i + 1]; //fixed I1
      str[i + 1] = temp_char; //fixed I1
    }
  }
  return len;
} //fixed
