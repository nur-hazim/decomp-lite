int
count_words(char *line, size_t *maxlen)
{
 size_t len, max, words;
 char in_string;

 len = strlen(line) - 1;
 while (line[len] == ' ')
  line[len--] = '\0';
 while (*line == ' ')
  line++;
 if (*line == '\0') {
  *maxlen = 0;
  return 0;
 }

 in_string = 0;
 for (len = max = words = 0;;) {
  switch (*line) {
  case '\0':
   if (len > max)
    max = len;
   *maxlen = max;
   return words;
  case ' ':
   if (in_string)
    break;
   if (len > max)
    max = len;
   len = 0;
   words++;
   while (*line == ' ')
    line++;
   break;
  case '"':
  case '\'':
   in_string = !in_string;
   break;
  default:
   len++;
   break;
  }
  line++;
 }
}
