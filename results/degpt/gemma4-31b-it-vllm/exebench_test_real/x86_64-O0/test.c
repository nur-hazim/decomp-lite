undefined8 check_anagram_or_subset(long str1, long str2)
{
  int idx1, idx2;

  // Iterate through each character of the first string (param_1)
  for (idx1 = 0; *(char *)(str1 + idx1) != '\0'; idx1++) {
    bool is_char_present = false;
    
    // Search for the current character of param_1 within the second string (param_2)
    for (idx2 = 0; *(char *)(str2 + idx2) != '\0'; idx2++) {
      if (*(char *)(str1 + idx1) == *(char *)(str2 + idx2)) {
        // If match is found, replace the character in param_2 with '+' (0x2b) to mark it as used
        *(char *)(str2 + idx2) = 0x2b;
        is_char_present = true;
        break;
      }
    }
    
    // If a character from param_1 is not found in param_2, the check fails
    if (!is_char_present) {
      return 0;
    }
  }
  
  // All characters in param_1 were successfully matched and consumed from param_2
  return 1;
}
