undefined8 *FUN_00101139(undefined8 *result_struct, char *input_str)
{
  char current_char;
  char **char_list;
  int *count_list;
  char *temp_str;
  long i;
  int max_freq;
  int freq_count;
  int char_freqs[26];
  long stack_canary;

  stack_canary = __stack_chk_guard; //fixed
  if (input_str != (char *)0x0) {
    for (i = 0; i < 26; i++) {
      char_freqs[i] = 0; //fixed
    }
    while (*input_str != '\0') {
      current_char = *input_str;
      if (current_char >= 'a' && current_char <= 'z') {
        char_freqs[current_char - 'a']++; //fixed
      }
      input_str++;
    }
    max_freq = 0;
    for (i = 0; i < 26; i++) {
      if (char_freqs[i] > max_freq) {
        max_freq = char_freqs[i];
      }
    }
    if (max_freq != 0) {
      freq_count = 0;
      for (i = 0; i < 26; i++) {
        if (char_freqs[i] == max_freq) {
          freq_count++;
        }
      }
      char_list = malloc(freq_count * sizeof(char *)); //fixed
      count_list = malloc(freq_count * sizeof(int)); //fixed
      int current_idx = 0;
      for (i = 0; i < 26; i++) {
        if (char_freqs[i] == max_freq) {
          temp_str = malloc(2);
          temp_str[0] = (char)i + 'a';
          temp_str[1] = '\0';
          char_list[current_idx] = temp_str; //fixed
          count_list[current_idx] = max_freq; //fixed
          current_idx++;
        }
      }
      result_struct[0] = (undefined8 *)char_list; //fixed
      result_struct[1] = (undefined8 *)count_list; //fixed
      result_struct[2] = (undefined8 *)(long)freq_count; //fixed
      goto LAB_0010124c;
    }
  }
  result_struct[0] = (undefined8 *)0x0; //fixed
  result_struct[1] = (undefined8 *)0x0; //fixed
  result_struct[2] = (undefined8 *)0; //fixed
LAB_0010124c:
  if (stack_canary != __stack_chk_guard) { //fixed
    __stack_chk_fail(); //fixed
  }
  return result_struct;
}
