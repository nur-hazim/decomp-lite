struct substring sub_1120(char *str) {
 struct substring ret;
 char *p;
 int in_word;
 int word_len;
 int word_count;

 if (str == NULL) {
  ret.len = 0;
  ret.data = NULL;
  return ret;
 }

 p = str;
 in_word = 0;
 word_len = 0;
 word_count = 0;
 while (*p) {
  if (*p == ' ') {
   in_word = 0;
  } else {
   if (!in_word) {
    in_word = 1;
    word_count++;
   }
   word_len++;
  }
  p++;
 }

 if (word_count == 0) {
  ret.len = 0;
  ret.data = NULL;
  return ret;
 }

 ret.data = malloc(word_count * sizeof(char *));
 if (ret.data == NULL) {
  ret.len = 0;
  ret.data = NULL;
  return ret;
 }

 p = str;
 in_word = 0;
 word_len = 0;
 word_count = 0;
 while (*p) {
  if (*p == ' ') {
   if (in_word) {
    ret.data[word_count] = word_len;
    word_count++;
   }
   in_word = 0;
  } else {
   if (!in_word) {
    in_word = 1;
    word_len = 0;
   }
   word_len++;
  }
  p++;
 }
 if (in_word) {
  ret.data[word_count] = word_len;
  word_count++;
 }
 ret.len = word_count;
 return ret;
}
