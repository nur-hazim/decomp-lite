StringArray FUN_00101199(const char *param1) {
  StringArray local0;
  size_t len = strlen(param1);
  char *local1 = malloc(len + 1);
  if (local1 == NULL) {
    local0.count = 0;
    local0.data = NULL;
    return local0;
  }
  int local2 = 0;
  int local3 = 0;
  int local4 = 0;
  int local5 = 0;
  for (int i = 0; i < len; i++) {
    if (param1[i] == ' ') {
      continue;
    }
    local1[local5] = param1[i];
    local5++;
    if (param1[i] == '(') {
      local2++;
    } else if (param1[i] == ')') {
      local2--;
    }
    if (local2 == 0 && local5 != 0) {
      local1[local5] = '\0';
      local3 = local5 + 1;
      char *local6 = malloc(local3);
      if (local6 == NULL) {
        local5 = 0;
        local2 = 0;
        continue;
      }
      memcpy(local6, local1, local3);
      char **local7 =
          realloc(local0.data, (local0.count + 1) * sizeof(char *));
      if (local7 == NULL) {
        free(local6);
        local5 = 0;
        local2 = 0;
        continue;
      }
      local7[local0.count] = local6;
      local0.count++;
      local0.data = local7;
      local5 = 0;
    }
  }
  free(local1);
  return local0;
}
