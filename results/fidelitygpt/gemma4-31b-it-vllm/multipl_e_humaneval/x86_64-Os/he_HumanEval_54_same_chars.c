bool check_string_sets_equal(unsigned char *str1, unsigned char *str2)
{
  unsigned char set1[256] = {0};
  unsigned char set2[256] = {0};
  bool result;
  int i;

  if (str1 == NULL || str2 == NULL) {
    return str1 == str2;
  }

  while (*str1 != '\0') {
    set1[*str1] = 1;
    str1++;
  }

  while (*str2 != '\0') {
    set2[*str2] = 1;
    str2++;
  }

  result = true;
  for (i = 0; i < 256; i++) {
    if (set1[i] != set2[i]) {
      result = false;
      break;
    }
  }

  return result;
} //fixed
