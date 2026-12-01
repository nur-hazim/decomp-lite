int
count_words(char *line, size_t *maxlen)
{
 size_t len, max, nw;
 char in_string;

 len = strlen(line);
 while(line[len - 1] == ' ')
  line[--len] = '\0';

 while(*line == ' ')
  line++;

 in_string = 0;
 nw = 0;
 max = 0;
 while(*line != '\0') {
  if(*line == '"' || *line == '\'')
   in_string = !in_string;
  else if(*line == ' ' && !in_string) {
   if(len > max)
    max = len;
   nw++;
   while(*line == ' ')
    line++;
   line--;
   len = 0;
  } else
   len++;
  line++;
 }
 if(len > max)
  max = len;
 *maxlen = max;
 return(nw);
}
