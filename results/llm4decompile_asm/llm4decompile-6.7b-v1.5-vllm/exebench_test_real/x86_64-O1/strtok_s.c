char *sub_10f9(char *s, char c)
{
 if (s == NULL)
  return NULL;

 sub_10f9_ptr = s;

 while (*sub_10f9_ptr != '\0' && *sub_10f9_ptr != c)
  sub_10f9_ptr++;

 if (*sub_10f9_ptr == '\0')
 {
  sub_10f9_ptr = NULL;
  return sub_10f9_ptr;
 }

 *sub_10f9_ptr = '\0';
 return sub_10f9_ptr + 1;
}
