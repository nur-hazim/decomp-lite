size_t
count_words(const char *sentence)
{
 size_t ret = 0;
 size_t len = 0;
 size_t i = 0;

 if (sentence == NULL) {
  return 0;
 }

 len = strlen(sentence);

 for (i = 0; i < len; i += 2) {
  if (sentence[i] == ' ' || sentence[i] == '\t' ||
      sentence[i] == '\n' || sentence[i] == '\r') {
   ret++;
  }
 }

 return ret;
}
