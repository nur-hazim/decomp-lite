tTokenList FUN_00101140(char *param1) {
  tTokenList tmp;
  int tmp_1, tmp_2, tmp_3, tmp_4, tmp_5;
  char *tmp_6;
  tToken *tmp_7;
  if (param1 == NULL) {
    tmp.status = 0;
    tmp.errorCode = 0;
    tmp.tokenCount = 0;
    tmp.tokenList = NULL;
    tmp.tokenList_end = NULL;
    return tmp;
  }
  tmp_1 = 0;
  tmp_2 = 0;
  tmp_3 = 0;
  tmp_4 = 0;
  tmp_5 = 0;
  tmp_6 = param1;
  while (*tmp_6 != '\0') {
    if (*tmp_6 == ',' || *tmp_6 == '\t' || *tmp_6 == '\n' || *tmp_6 == '\r' ||
        *tmp_6 == ' ') {
      tmp_1 = 1;
    }
    if (tmp_1 == 1 && *tmp_6 != '\t' && *tmp_6 != '\n' && *tmp_6 != '\r' &&
        *tmp_6 != ' ') {
      tmp_2++;
      tmp_1 = 0;
    }
    tmp_6++;
  }
  if (tmp_2 == 0) {
    tmp.status = 2;
    tmp.errorCode = 0;
    tmp.tokenCount = 0;
    tmp.tokenList = NULL;
    tmp.tokenList_end = NULL;
    return tmp;
  }
  tmp.status = 5;
  tmp.errorCode = 0;
  tmp.tokenCount = tmp_2;
  tmp.tokenList = NULL;
  tmp.tokenList_end = (tToken *)malloc(tmp_2 * sizeof(tToken));
  tmp_6 = param1;
  tmp_7 = tmp.tokenList_end;
  while (*tmp_6 != '\0') {
    tmp_3 = 0;
    while (*tmp_6 != '\t' && *tmp_6 != '\n' && *tmp_6 != '\r' && *tmp_6 != ' ') {
      tmp_3++;
      tmp_6++;
    }
    tmp_7->type = 4;
    tmp_7->value = (char *)malloc(tmp_3 + 1);
    tmp_7->length = tmp_3;
    memcpy(tmp_7->value, tmp_6 - tmp_3, tmp_3);
    tmp_7->value[tmp_3] = '\0';
    tmp_7++;
    tmp_6++;
    tmp_5++;
  }
  return tmp;
}
