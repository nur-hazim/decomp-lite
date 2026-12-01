undefined8 FUN_00101100(char *str1, char *str2)
{
  char c1;
  char c2;
  char *p2;

  c1 = *str1;
  while (c1 != '\0') { //fixed
    str1++;
    p2 = str2;
    while (*p2 != '\0') { //fixed
      c2 = *p2;
      if (c2 == c1) {
        break;
      }
      p2++; //fixed
    }
    if (*p2 == '\0') { //fixed
      return 0;
    }
    *p2 = '+';
    c1 = *str1;
  }
  return 1; //fixed
}
