Freq FUN_00101139(char *a1) {
  Freq result;
  int count[26];
  int i, max, max_count, j;
  char *temp;
  if (a1 == NULL) {
    result.letters = NULL;
    result.counts = NULL;
    result.num_letters = 0;
    return result;
  }
  for (i = 0; i < 26; i++) {
    count[i] = 0;
  }
  for (i = 0; a1[i] != '\0'; i++) {
    if (a1[i] >= 'a' && a1[i] <= 'z') {
      count[a1[i] - 'a']++;
    }
  }
  max = 0;
  for (i = 0; i < 26; i++) {
    if (count[i] > max) {
      max = count[i];
    }
  }
  max_count = 0;
  for (i = 0; i < 26; i++) {
    if (count[i] == max) {
      max_count++;
    }
  }
  result.letters = (char **)malloc(max_count * sizeof(char *));
  result.counts = (long *)malloc(max_count * sizeof(long));
  result.num_letters = max_count;
  j = 0;
  for (i = 0; i < 26; i++) {
    if (count[i] == max) {
      temp = (char *)malloc(2);
      temp[0] = i + 'a';
      temp[1] = '\0';
      result.letters[j] = temp;
      result.counts[j] = max;
      j++;
    }
  }
  return result;
}
