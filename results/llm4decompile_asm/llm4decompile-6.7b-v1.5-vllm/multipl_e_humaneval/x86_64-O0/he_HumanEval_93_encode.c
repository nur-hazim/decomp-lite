char *sub_1139(char *s)
{
 size_t i, len;
 char *buf;

 if (s == NULL)
  return NULL;

 len = strlen(s);
 buf = malloc(len + 1);
 if (buf == NULL)
  return NULL;

 for (i = 0; i < len; i++) {
  char c = s[i];
  char c2;
  char c3;
  char is_vowel;

  if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
   is_vowel = 0;
   c2 = (c >= 'A' && c <= 'Z') ? c + 'a' - 'A' : c;
   if (c2 == 'a' || c2 == 'e' || c2 == 'i' || c2 == 'o' || c2 == 'u')
    is_vowel = 1;
   c3 = (c >= 'a' && c <= 'z') ? c - 'a' + 'A' : c + 'a' - 'A';
   if (is_vowel)
    buf[i] = c3 + 2;
   else
    buf[i] = c3;
  } else
   buf[i] = c;
 }
 buf[len] = '\0';
 return buf;
}
