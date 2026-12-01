void *compare_strings_to_binary(char *str1, char *str2)

{
  char *result;
  size_t len1;
  size_t len2;
  size_t min_len;
  size_t i;
  
  if (str1 == NULL || str2 == NULL) {
    result = NULL;
  }
  else {
    len1 = strlen(str1);
    len2 = strlen(str2);
    min_len = (len2 <= len1) ? len2 : len1;
    
    result = malloc(min_len + 1);
    if (result == NULL) {
      return NULL; //fixed I4
    }
    else {
      for (i = 0; i < min_len; i++) {
        if (str1[i] == str2[i]) {
          result[i] = '0'; //fixed I2
        }
        else {
          result[i] = '1'; //fixed I2
        }
      }
      result[min_len] = '\0'; //fixed I1
    }
  }
  return result;
} //fixed
