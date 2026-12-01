Frequency FUN_00101139(char *param1) {
  Frequency local0;
  if (param1 == NULL) {
    local0.letters = NULL;
    local0.frequencies = NULL;
    local0.size = 0;
    return local0;
  }
  int letter_counts[26];
  for (int i = 0; i < 26; i++) {
    letter_counts[i] = 0;
  }
  for (int i = 0; param1[i] != '\0'; i++) {
    if (param1[i] >= 'a' && param1[i] <= 'z') {
      letter_counts[param1[i] - 'a']++;
    }
  }
  int max_count = 0;
  for (int i = 0; i < 26; i++) {
    if (letter_counts[i] > max_count) {
      max_count = letter_counts[i];
    }
  }
  if (max_count == 0) {
    local0.letters = NULL;
    local0.frequencies = NULL;
    local0.size = 0;
    return local0;
  }
  int num_max_counts = 0;
  for (int i = 0; i < 26; i++) {
    if (letter_counts[i] == max_count) {
      num_max_counts++;
    }
  }
  char **max_letters = malloc(num_max_counts * sizeof(char *));
  int *max_frequencies = malloc(num_max_counts * sizeof(int));
  int j = 0;
  for (int i = 0; i < 26; i++) {
    if (letter_counts[i] == max_count) {
      char *letter = malloc(2);
      letter[0] = i + 'a';
      letter[1] = '\0';
      max_letters[j] = letter;
      max_frequencies[j] = max_count;
      j++;
    }
  }
  local0.letters = max_letters;
  local0.frequencies = max_frequencies;
  local0.size = num_max_counts;
  return local0;
}
