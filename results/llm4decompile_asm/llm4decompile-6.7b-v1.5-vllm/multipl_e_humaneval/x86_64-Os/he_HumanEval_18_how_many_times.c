size_t sub_1139(char * src, char * str, size_t n, size_t pos)
{
 size_t count = 0;
 size_t len;

 if (src == NULL || str == NULL)
  return 0;

 len = strlen(str);

 while (*src != '\0')
 {
  if (strncmp(src, str, len) == 0)
   count++;

  src++;
 }

 return count;
}
