 int
Human(char *dest, const char *src)
{
  int i;
  for (i = 0; (dest[i] = src[i]) != '\0'; i++)
    ;
  return i;
}
