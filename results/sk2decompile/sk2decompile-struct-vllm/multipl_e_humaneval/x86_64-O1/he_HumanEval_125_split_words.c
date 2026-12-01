tParseResult FUN_00101139(char *a1) {
  tParseResult result;
  int i, j, k, l, m;
  char *str;
  tString *str2;
  if (a1 == NULL) {
    result.status = 0;
    result.errorCode = 0;
    result.numStrings = 0;
    result.strings = NULL;
    return result;
  }
  i = 0;
  while (a1[i] != '\0') {
    if (a1[i] == ' ' || a1[i] == '\t' || a1[i] == '\n' || a1[i] == '\r' ||
        a1[i] == '\f') {
      i++;
      continue;
    }
    break;
  }
  if (a1[i] == '\0') {
    result.status = 2;
    result.errorCode = 0;
    result.numStrings = 0;
    result.strings = NULL;
    return result;
  }
  j = 0;
  k = 0;
  while (a1[j] != '\0') {
    if (a1[j] == ',') {
      k++;
    }
    j++;
  }
  result.status = 5;
  result.errorCode = 0;
  result.numStrings = k + 1;
  result.strings = (tString *)malloc(result.numStrings * sizeof(tString));
  j = 0;
  k = 0;
  while (a1[j] != '\0') {
    if (a1[j] == ',' || a1[j] == '\0') {
      l = j - k;
      str = (char *)malloc(l + 1);
      __builtin_memcpy(str, a1 + k, l);
      str[l] = '\0';
      str2 = result.strings + k;
      str2->type = 4;
      str2->data = str;
      str2->length = l;
      k = j + 1;
      if (a1[j] == '\0') {
        break;
      }
    }
    j++;
  }
  return result;
}
