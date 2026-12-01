void to_uppercase(char *str)
{
  for (; *str != '\0'; str++) {
    if (*str >= 'a' && *str <= 'z') {
      *str = *str - 0x20;
    }
  }
} //fixed
