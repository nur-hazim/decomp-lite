t_string_list FUN_00101199(const char *param1) {
  t_string_list local0;
  const char *local1;
  char *local2;
  char *local3;
  int local4;
  int local5;
  int local6;
  char *local7;
  local0.count = 0;
  local0.data = NULL;
  local4 = strlen(param1);
  local2 = malloc(local4 + 1);
  if (local2 == NULL) {
    return local0;
  }
  local5 = 0;
  local6 = 0;
  local3 = NULL;
  for (local1 = param1; local1 != param1 + local4; local1++) {
    if (*local1 == ' ') {
      continue;
    }
    local2[local5++] = *local1;
    if (*local1 == '(') {
      local6++;
    } else if (*local1 == ')') {
      local6--;
    }
    if (local6 == 0 && local5 != 0) {
      local2[local5] = '\0';
      local3 = malloc(local5 + 1);
      if (local3 == NULL) {
        free(local2);
        return local0;
      }
      __builtin_memcpy(local3, local2, local5 + 1);
      local7 = realloc(local0.data, (local0.count + 1) * sizeof(char *));
      if (local7 == NULL) {
        free(local3);
        return local0;
      }
      local0.data = local7;
      local0.data[local0.count] = local3;
      local0.count++;
      local5 = 0;
      local6 = 0;
      local3 = NULL;
    }
  }
  free(local2);
  return local0;
}
