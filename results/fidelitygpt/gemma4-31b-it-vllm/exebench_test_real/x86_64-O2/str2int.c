undefined8 FUN_00101100(char *str, int *result)
{
  char c;
  
  *result = 0;
  c = *str;
  while (c != '\0') { //fixed I3
    if (c < '0' || c > '9') break; //fixed I2
    *result = (*result) * 10 + (c - '0'); //fixed I4, I2
    str++; //fixed I1
    c = *str;
  }
  return (c == '\0'); //fixed I5
} //fixed
