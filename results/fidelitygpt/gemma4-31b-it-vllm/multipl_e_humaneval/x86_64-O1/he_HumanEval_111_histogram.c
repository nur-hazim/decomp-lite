undefined8 *FUN_00101139(undefined8 *result_struct, char *input_str)
{
  int char_counts[26];
  char current_char;
  int max_freq;
  int freq_count;
  int i;
  char *char_list;
  long *freq_list;
  long stack_canary;
  long num_max_freq_chars;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28);
  
  if (input_str == (char *)0x0) {
    num_max_freq_chars = 0;
    char_list = (char *)0x0;
    freq_list = (long *)0x0;
  }
  else {
    for (i = 0; i < 26; i++) {
      char_counts[i] = 0;
    }

    current_char = *input_str;
    while (current_char != '\0') {
      if (current_char >= 'a' && current_char <= 'z') {
        char_counts[current_char - 'a']++;
      }
      input_str++;
      current_char = *input_str;
    }

    max_freq = 0;
    for (i = 0; i < 26; i++) {
      if (char_counts[i] > max_freq) {
        max_freq = char_counts[i];
      }
    }

    if (max_freq == 0) {
      char_list = (char *)0x0;
      freq_list = (long *)0x0;
      num_max_freq_chars = 0;
    }
    else {
      freq_count = 0;
      for (i = 0; i < 26; i++) {
        if (char_counts[i] == max_freq) {
          freq_count++;
        }
      }
      
      num_max_freq_chars = (long)freq_count;
      char_list = malloc(num_max_freq_chars * 8);
      freq_list = malloc(num_max_freq_chars * 8);
      
      int current_idx = 0;
      for (i = 0; i < 26; i++) {
        if (char_counts[i] == max_freq) {
          char *temp_char = malloc(2);
          temp_char[0] = (char)i + 'a';
          temp_char[1] = '\0';
          ((char **)char_list)[current_idx] = temp_char;
          ((long *)freq_list)[current_idx] = (long)max_freq;
          current_idx++;
        }
      }
    }
  }

  result_struct[0] = (undefined8 *)char_list;
  result_struct[1] = (undefined8 *)freq_list;
  result_struct[2] = (undefined8 *)num_max_freq_chars;

  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) { //fixed
    __stack_chk_fail();
  }
  
  return result_struct; //fixed
}
