Frequency FUN_00101139(char *param1) {
  Frequency local0;
  int local1[26];
  int i;
  int max;
  int count;
  char *ptr;
  int j;
  if (param1 == NULL) {
    local0.letters = NULL;
    local0.frequencies = NULL;
    local0.size = 0;
    return local0;
  }
  for (i = 0; i < 26; i++) {
    local1[i] = 0;
  }
  ptr = param1;
  while (*ptr != '\0') {
    if (*ptr >= 'a' && *ptr <= 'z') {
      local1[*ptr - 'a']++;
    }
    ptr++;
  }
  max = 0;
  for (i = 0; i < 26; i++) {
    if (local1[i] > max) {
      max = local1[i];
    }
  }
  count = 0;
  for (i = 0; i < 26; i++) {
    if (local1[i] == max) {
      count++;
    }
  }
  local0.letters = (char **)malloc(count * sizeof(char *));
  local0.frequencies = (int *)malloc(count * sizeof(int));
  local0.size = count;
  count = 0;
  for (i = 0; i < 26; i++) {
    if (local1[i] == max) {
      ptr = (char *)malloc(2);
      ptr[0] = i + 'a';
      ptr[1] = '\0';
      local0.letters[count] = ptr;
      local0.frequencies[count] = max;
      count++;
    }
  }
  return local0;
}
