int
count_words(char *line, size_t *maxlen)
{
 size_t len, max, words;
 char in_string;

 len = strlen(line) - 1;
 while(line[len] == ' ')
  line[len--] = '\0';
 while(*line == ' ')
  line++;
 if(*line == '\0') {
  *maxlen = 0;
  return 0;
 }

 in_string = 0;
 max = 0;
 words = 1;
 for(len = 0; *line != '\0'; line++) {
  if(*line == '"' || *line == '\'') {
   in_string = !in_string;
   continue;
  }
  if(*line == ' ' && !in_string) {
   if(len > max)
    max = len;
   len = 0;
   words++;
   while(*line == ' ')
    line++;
   line--;
   continue;
  }
  len++;
 }
 if(len > max)
  max = len;
 *maxlen = max;
 return words;
}
