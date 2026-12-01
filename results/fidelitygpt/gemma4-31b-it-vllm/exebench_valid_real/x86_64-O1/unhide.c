void encrypt_string(char *str)
{
  int index;
  char key[12] = {0x03, 0, 0, 0, 0x01, 0, 0, 0, 0x02, 0, 0, 0};
  
  index = 0;
  while (*str != '\0') {
    *str = *str - key[index * 4]; //fixed
    index = (index + 1) % 3; //fixed
    str++;
  }
} //fixed
