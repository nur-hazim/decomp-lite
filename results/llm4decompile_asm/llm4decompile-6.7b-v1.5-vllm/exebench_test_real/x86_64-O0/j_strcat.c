char *sub_10f9(char *a1, char *a2)
{
 if (a2 == NULL)
  return a1;
 while (*a2++)
  *a1++ = *a2;
 *a1 = '\0';
 return a1;
}
