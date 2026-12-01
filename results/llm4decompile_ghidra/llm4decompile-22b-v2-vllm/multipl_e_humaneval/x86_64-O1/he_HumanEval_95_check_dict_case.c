char
is_lowercase(struct vstring name)
{
 size_t i;
 char *p;
 char c;
 char result = 0;

 for (i = 0; i < name.len; i++) {
  p = name.str[i];
  if (p == NULL)
   break;
  result = 0;
  for (; *p != '\0'; p++) {
   c = *p;
   if (c >= 'A' && c <= 'Z')
    break;
   if (c >= 'a' && c <= 'z')
    result = 1;
  }
  if (*p != '\0')
   break;
  if (!result)
   break;
 }
 return (result);
}
