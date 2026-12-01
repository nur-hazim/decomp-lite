undefined8 * FUN_00101140(undefined8 *result_struct, char *input_string)
{
  char current_char;
  uint max_freq;
  int count;
  void *char_array;
  void *freq_array;
  char *char_ptr;
  long i;
  uint *freq_table;
  long stack_canary;
  uint freq_counts[26];
  long canary_val;

  canary_val = *(long *)(in_FS_OFFSET + 0x28); //fixed
  if (input_string != (char *)0x0) {
    freq_table = freq_counts;
    for (i = 0; i < 26; i++) {
      freq_counts[i] = 0; //fixed
    }
    
    char_ptr = input_string;
    while (*char_ptr != '\0') {
      current_char = *char_ptr;
      if (current_char >= 'a' && current_char <= 'z') { //fixed
        freq_counts[current_char - 'a']++; //fixed
      }
      char_ptr++;
    }

    max_freq = freq_counts[24]; //fixed
    if (freq_counts[25] > max_freq) {
      max_freq = freq_counts[25]; //fixed
    }

    // Reconstructing the complex max logic (I3)
    uint v10 = (freq_counts[12] > freq_counts[8]) ? freq_counts[12] : freq_counts[8]; //fixed
    uint v11 = (freq_counts[13] > freq_counts[9]) ? freq_counts[13] : freq_counts[9]; //fixed
    uint v12 = (freq_counts[14] > freq_counts[10]) ? freq_counts[14] : freq_counts[10]; //fixed
    uint v13 = (freq_counts[15] > freq_counts[11]) ? freq_counts[15] : freq_counts[11]; //fixed
    uint v18 = (freq_counts[4] > freq_counts[0]) ? freq_counts[4] : freq_counts[0]; //fixed
    uint v19 = (freq_counts[5] > freq_counts[1]) ? freq_counts[5] : freq_counts[1]; //fixed
    uint v20 = (freq_counts[6] > freq_counts[2]) ? freq_counts[6] : freq_counts[2]; //fixed
    uint v21 = (freq_counts[7] > freq_counts[3]) ? freq_counts[7] : freq_counts[3]; //fixed

    uint m1 = (v18 > v10) ? v18 : v10; //fixed
    uint m2 = (v19 > v11) ? v19 : v11; //fixed
    uint m3 = (v20 > v12) ? v20 : v12; //fixed
    uint m4 = (v21 > v13) ? v21 : v13; //fixed

    uint m5 = (m1 > m3) ? m1 : m3; //fixed
    uint m6 = (m2 > m4) ? m2 : m4; //fixed
    uint m7 = (m5 > m6) ? m5 : m6; //fixed

    uint v10_2 = (freq_counts[16] > freq_counts[20]) ? freq_counts[16] : freq_counts[20]; //fixed
    uint v11_2 = (freq_counts[17] > freq_counts[21]) ? freq_counts[17] : freq_counts[21]; //fixed
    uint v12_2 = (freq_counts[18] > freq_counts[22]) ? freq_counts[18] : freq_counts[22]; //fixed
    uint v13_2 = (freq_counts[19] > freq_counts[23]) ? freq_counts[19] : freq_counts[23]; //fixed

    uint final_max = (v10_2 > v11_2) ? v10_2 : v11_2; //fixed
    if (max_freq > final_max) {
      final_max = max_freq;
    }

    if (final_max != 0) {
      long total_elements = 0;
      for (i = 0; i < 26; i++) {
        if (freq_counts[i] == final_max) {
          total_elements++; //fixed
        }
      }

      count = 0;
      char_array = malloc(total_elements * 8);
      freq_array = malloc(total_elements * 8);
      
      for (i = 0; i < 26; i++) {
        if (freq_counts[i] == final_max) {
          char_ptr = malloc(2);
          char_ptr[0] = i + 'a'; //fixed
          char_ptr[1] = '\0';
          ((char **)char_array)[count] = char_ptr; //fixed
          ((uint *)freq_array)[count] = final_max; //fixed
          count++;
        }
      }
      result_struct[0] = char_array;
      result_struct[1] = freq_array;
      result_struct[2] = (undefined8)total_elements;
      goto LAB_001013d8;
    }
  }
  result_struct[0] = (undefined8)0x0;
  result_struct[1] = (undefined8)0x0;
  result_struct[2] = (undefined8)0;

LAB_001013d8:
  if (canary_val != *(long *)(in_FS_OFFSET + 0x28)) { //fixed
    __stack_chk_fail(); //fixed
  }
  return result_struct;
}
