void remove_duplicate_chars(char *str1, char *str2)
{
  size_t len1;
  size_t len2;
  char *result;
  size_t i;
  size_t j;
  size_t res_idx;
  size_t start;
  size_t end;

  len1 = strlen(str1);
  len2 = strlen(str2);
  result = malloc(len1 + 1);
  if (result != NULL) {
    res_idx = 0;
    for (i = 0; i < len1; i++) {
      for (j = 0; j < len2; j++) {
        if (str1[i] == str2[j]) {
          goto NEXT_CHAR;
        }
      }
      result[res_idx] = str1[i]; //fixed
      res_idx = res_idx + 1;
NEXT_CHAR:
    }
    result[res_idx] = '\0'; //fixed
    if (res_idx != 0) {
      start = 0;
      end = res_idx - 1;
      while (start < end && result[start] == result[end]) { //fixed
        start = start + 1;
        end = end - 1;
      }
    }
  }
} //fixed
