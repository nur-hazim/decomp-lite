unsigned char *FUN_00101140(unsigned char *param1) {
  unsigned char *local0;
  int local1;
  int i;
  if (param1 == NULL) {
    local0 = (unsigned char *)malloc(1);
    if (local0 == NULL) {
      return NULL;
    }
    local0[0] = '\0';
    return local0;
  }
  local1 = strlen((char *)param1);
  for (i = local1 - 2; i >= 2; i--) {
    if (param1[i] == 'A' || param1[i] == 'C' || param1[i] == 'G' ||
        param1[i] == 'T') {
      if (param1[i - 1] == 'A' || param1[i - 1] == 'C' || param1[i - 1] == 'G' ||
          param1[i - 1] == 'T') {
        if (param1[i + 1] == 'A' || param1[i + 1] == 'C' ||
            param1[i + 1] == 'G' || param1[i + 1] == 'T') {
          local0 = (unsigned char *)malloc(2);
          if (local0 == NULL) {
            return NULL;
          }
          local0[0] = param1[i];
          local0[1] = '\0';
          return local0;
        }
      }
    }
  }
  local0 = (unsigned char *)malloc(1);
  if (local0 == NULL) {
    return NULL;
  }
  local0[0] = '\0';
  return local0;
}
