int
count_words(char *line, size_t *maxlen)
{
 char *p = line + strlen(line);
 int words = 0;
 int in_string = 0;
 size_t l = 0;
 size_t max = 0;


 while (*--p == ' ')
  *p = '\0';

 for (p = line; *p == ' '; p++)
  ;
 if (*p != '\0')
  words++;

 for (; *p != '\0'; p++) {
  if (*p == '"' || *p == '\'') {
   in_string = !in_string;
   continue;
  }
  if (*p == ' ' && !in_string) {
   if (l > max)
    max = l;
   l = 0;
   words++;
   while (*p == ' ')
    p++;
   p--;
   continue;
  }
  l++;
 }
 if (l > max)
  max = l;
 *maxlen = max;
 return (words);
}
