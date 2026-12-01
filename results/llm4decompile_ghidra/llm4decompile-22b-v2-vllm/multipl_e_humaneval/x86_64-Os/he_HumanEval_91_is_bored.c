size_t
count_words(const char *sentence)
{
 size_t ret = 0;
 size_t i = 0;

 if (sentence == NULL)
  return 0;

 while (sentence[i] != '\0') {
  while (sentence[i] != '\0' &&
         (sentence[i] == ' ' ||
          sentence[i] == '\t' ||
          sentence[i] == '\n' ||
          sentence[i] == '\r'))
   i++;

  if (sentence[i] != '\0') {
   if (sentence[i] == 'I' &&
       (sentence[i+1] == '\0' ||
        (sentence[i+1] != ' ' &&
         sentence[i+1] != '\t' &&
         sentence[i+1] != '\n' &&
         sentence[i+1] != '\r')))
    ret++;

   while (sentence[i] != '\0' &&
          sentence[i] != ' ' &&
          sentence[i] != '\t' &&
          sentence[i] != '\n' &&
          sentence[i] != '\r')
    i++;
  }
 }

 return ret;
}
