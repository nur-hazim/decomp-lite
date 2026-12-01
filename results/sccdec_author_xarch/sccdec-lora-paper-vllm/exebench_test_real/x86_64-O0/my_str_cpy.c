 char *sub_10f9(char *a1, char *a2) {
  char *result;
  if (a1 == (char *)0 || a2 == (char *)0) {
    return (char *)0;
  }
  result = a1;
  while ((*a1++ = *a2++) != '\0')
    ;
  return result;
}
