bool compare_string_sets(char *str1, char *str2)
{
  char set1[256] = {0};
  char set2[256] = {0};
  bool result;

  if (str1 == NULL || str2 == NULL) {
    result = (str1 == str2);
  }
  else {
    for (int i = 0; str1[i] != '\0'; i++) {
      set1[(unsigned char)str1[i]] = 1;
    }
    for (int i = 0; str2[i] != '\0'; i++) {
      set2[(unsigned char)str2[i]] = 1;
    }
    result = true;
    for (int i = 0; i < 256; i++) {
      if (set1[i] != set2[i]) {
        result = false;
        break;
      }
    }
  }
  return result;
} //fixed
