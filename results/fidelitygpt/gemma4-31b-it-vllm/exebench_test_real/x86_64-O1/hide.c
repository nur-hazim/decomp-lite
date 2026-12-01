void encrypt_string(char *str)
{
  int index;
  char key[12] = {3, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0};
  
  index = 0;
  while (*str != '\0') {
    *str = *str + key[index * 4]; //fixed
    index = (index + 1) % 3; //fixed
    str++;
  }
} //fixed
