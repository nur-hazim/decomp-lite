size_t
count_vowels(const char *str)
{
 size_t ret = 0;
 size_t len = 0;
 size_t i = 0;

 if (str == NULL) {
  return 0;
 }

 len = strlen(str);
 for (i = 0; i < len; i++) {
  char c = str[i];

  if ((c >= 'A' && c <= 'Z') ||
      (c >= 'a' && c <= 'z')) {
   if (c == 'a' || c == 'e' || c == 'i' ||
       c == 'o' || c == 'u' || c == 'y') {
    ret++;
   } else if ((c == 'A' || c == 'E' || c == 'I' ||
               c == 'O' || c == 'U' || c == 'Y') &&
              i == len - 1) {
    ret++;
   }
  }
 }

 return ret;
}
