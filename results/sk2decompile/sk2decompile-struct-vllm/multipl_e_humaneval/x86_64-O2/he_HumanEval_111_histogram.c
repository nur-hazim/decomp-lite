Frequency FUN_00101140(char *param1) {
  Frequency local0;
  int local1[26];
  int i;
  int max;
  int count;
  int j;
  char *c;
  if (param1 == NULL) {
    local0.letters = NULL;
    local0.frequencies = NULL;
    local0.num_letters = 0;
    return local0;
  }
  for (i = 0; i < 26; i++) {
    local1[i] = 0;
  }
  c = param1;
  while (*c != '\0') {
    if (*c >= 'a' && *c <= 'z') {
      local1[*c - 'a']++;
    }
    c++;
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
  local0.num_letters = count;
  local0.letters = (char **)malloc(count * sizeof(char *));
  local0.frequencies = (int *)malloc(count * sizeof(int));
  count = 0;
  for (i = 0; i < 26; i++) {
    if (local1[i] == max) {
      char *letter = (char *)malloc(2);
      letter[0] = i + 'a';
      letter[1] = '\0';
      local0.letters[count] = letter;
      local0.frequencies[count] = max;
      count++;
    }
  }
  return local0;
}
