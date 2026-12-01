size_t
count_words(const char *sentence)
{
 size_t ret = 0;
 size_t i = 0;

 if (sentence == NULL || sentence[0] == '\0') {
  return 0;
 }

 while (sentence[i] != '\0') {
  if (sentence[i] == ' ' || sentence[i] == '\t' ||
      sentence[i] == '\n' || sentence[i] == '\r') {
   i++;
   continue;
  }

  if (sentence[i] == 'I' && (sentence[i + 1] == '\0' ||
      (sentence[i + 1] != ' ' && sentence[i + 1] != '\t' &&
      sentence[i + 1] != '\n' && sentence[i + 1] != '\r'))) {
   ret++;
  }

  while (sentence[i] != ' ' && sentence[i] != '\t' &&
         sentence[i] != '\n' && sentence[i] != '\r' &&
         sentence[i] != '\0') {
   i++;
  }

  if (sentence[i] != '\0') {
   i++;
  }
 }

 return ret;
}
