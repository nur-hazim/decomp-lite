char *find_tag(char *str)
{
 char *tag = NULL;
 int i = 0;
 int len = 0;

 if (str == NULL) {
  tag = (char *)malloc(sizeof(char));
  if (tag)
   *tag = '\0';
  return tag;
 }

 len = strlen(str);

 if (len < 3) {
  tag = (char *)malloc(sizeof(char));
  if (tag)
   *tag = '\0';
  return tag;
 }

 for (i = len - 2; i > 0; i--) {
  if (is_alpha(str[i]) && !is_alpha(str[i - 1]) &&
      !is_alpha(str[i + 1])) {
   tag = (char *)malloc(2 * sizeof(char));
   if (tag == NULL)
    return NULL;
   tag[0] = str[i];
   tag[1] = '\0';
   return tag;
  }
 }

 tag = (char *)malloc(sizeof(char));
 if (tag)
  *tag = '\0';
 return tag;
}
