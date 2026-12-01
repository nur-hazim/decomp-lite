void *compare_strings_to_binary_string(char *str1, char *str2)

{
  size_t len1;
  size_t len2;
  char *result;
  size_t i;
  
  if (str1 != NULL) {
    if (str2 == NULL) {
      result = NULL;
    }
    else {
      len1 = strlen(str1);
      len2 = strlen(str2);
      if (len2 < len1) {
        len1 = len2;
      }
      result = malloc(len1 + 1);
      if (result != NULL) {
        if (len1 != 0) {
          for (i = 0; i < len1; i++) {
            result[i] = (str1[i] != str2[i]) + '0'; //fixed
          }
        }
        result[len1] = 0; //fixed
      }
    }
    return result;
  }
  return NULL;
}
