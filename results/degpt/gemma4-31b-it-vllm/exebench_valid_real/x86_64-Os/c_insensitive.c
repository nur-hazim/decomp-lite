undefined8 compare_strings_case_insensitive(char *str1, char *str2)
{
  // Convert param_1 to uppercase (case-insensitive preparation)
  for (char *ptr1 = str1; *ptr1 != '\0'; ptr1++) {
    if ((unsigned char)(*ptr1 + 0x9f) < 0x1a) {
      *ptr1 -= 0x20;
    }
  }
  
  // Convert param_2 to uppercase (case-insensitive preparation)
  for (char *ptr2 = str2; *ptr2 != '\0'; ptr2++) {
    if ((unsigned char)(*ptr2 + 0x9f) < 0x1a) {
      *ptr2 -= 0x20;
    }
  }
  
  // Perform lexicographical comparison of the two modified strings
  for (long index = 0; ; index++) {
    char char1 = str1[index];
    char char2 = str2[index];
    
    // Return 0 if either string reaches the null terminator (strings are equal)
    if (char1 == '\0' || char2 == '\0') {
      return 0;
    }
    
    // Return 1 if param_2 is lexicographically smaller than param_1
    if (char2 < char1) {
      return 1;
    }
    
    // Return -1 (0xffffffff) if param_2 is lexicographically larger than param_1
    if (char2 > char1) {
      return 0xffffffff;
    }
  }
}
