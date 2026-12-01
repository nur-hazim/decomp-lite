void decrypt_string(char *str)
{
  int i;
  int key_index;
  int key[3] = {3, 1, 2};

  key_index = 0;
  for (i = 0; str[i] != '\0'; i++) {
    str[i] = str[i] - (char)key[key_index];
    key_index = (key_index + 1) % 3;
  }
} //fixed
