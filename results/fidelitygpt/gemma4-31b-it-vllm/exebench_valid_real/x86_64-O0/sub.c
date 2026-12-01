void encrypt_string(char *str, unsigned int key, int shift, int length)
{
  int base_offset;
  bool flip_case;
  int transformed_val;
  int i;

  base_offset = (int)key % 26 + 26;
  flip_case = ((int)key < 0) && ((key & 1) != 0);

  for (i = 0; i < length; i++) {
    if ((str[i] < 'A') || ('Z' < str[i])) {
      if ((str[i] < 'a') || ('z' < str[i])) {
        if (('/' < str[i]) && (str[i] < ':')) {
          transformed_val = (int)str[i] + shift % 10 - 38;
          str[i] = (char)(transformed_val % 10) + '0';
        }
      }
      else {
        transformed_val = (base_offset + str[i] - 'a') % 26;
        if (flip_case) {
          str[i] = (char)transformed_val + ((transformed_val & 1) == 0 ? 'A' : 'a');
        }
        else {
          str[i] = (char)transformed_val + ((transformed_val & 1) == 0 ? 'a' : 'A');
        }
      }
    }
    else {
      transformed_val = (base_offset + str[i] - 'A') % 26;
      if (flip_case) {
        str[i] = (char)transformed_val + ((transformed_val & 1) == 0 ? 'a' : 'A');
      }
      else {
        str[i] = (char)transformed_val + ((transformed_val & 1) == 0 ? 'A' : 'a');
      }
    }
  }
} //fixed
