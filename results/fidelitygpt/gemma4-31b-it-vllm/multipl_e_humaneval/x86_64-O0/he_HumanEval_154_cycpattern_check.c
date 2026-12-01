bool is_rotation(char *str1, char *str2)
{
  size_t len1;
  size_t len2;
  char *rotated_str;
  char *found;
  size_t i;
  size_t j;
  
  if (str1 == NULL || str2 == NULL) {
    return false; //fixed
  }
  
  len1 = strlen(str1);
  len2 = strlen(str2);
  
  if (len2 == 0) {
    return true; //fixed
  }
  
  if (len1 < len2) {
    return false; //fixed
  }
  
  rotated_str = malloc(len2 + 1);
  if (rotated_str == NULL) {
    return false; //fixed
  }
  
  for (i = 0; i < len2; i++) {
    for (j = 0; j < len2; j++) {
      rotated_str[j] = str2[(j + i) % len2]; //fixed
    }
    rotated_str[len2] = '\0'; //fixed
    found = strstr(str1, rotated_str);
    if (found != NULL) {
      free(rotated_str);
      return true; //fixed
    }
  }
  
  free(rotated_str);
  return false; //fixed
} //fixed
