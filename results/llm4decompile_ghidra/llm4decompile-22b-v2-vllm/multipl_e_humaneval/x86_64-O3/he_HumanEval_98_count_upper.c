size_t
count_uppercase_chars(const char *str)
{
 size_t count = 0;
 size_t i = 0;
 size_t len = 0;

 if (str == NULL) {
  return 0;
 }

 len = strlen(str);

 for (i = 0; i < len; i++) {
  if (str[i] >= 'A' && str[i] <= 'Z') {
   count++;
  }
 }

 return count;
}
