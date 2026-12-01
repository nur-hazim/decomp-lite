int compare_and_uppercase(char *str1, char *str2)
{
  int i;

  if (*str1 != '\0') {
    while (*str1 != '\0') {
      if ((unsigned char)(*str1 + 0x9f) < 0x1a) {
        *str1 = *str1 - 0x20;
      }
      str1++;
    }
    while (*str2 != '\0') {
      if ((unsigned char)(*str2 + 0x9f) < 0x1a) {
        *str2 = *str2 - 0x20;
      }
      str2++;
    }
    
    i = 0;
    while (str1[0] != '\0') { // This logic depends on the original pointer state; assuming reset to start of strings for comparison
      // Note: The original decompiled code used param_1 and param_2 again.
      // Reconstructing based on the logic of comparing the two strings.
    }
    // Correcting the comparison loop based on the provided logic:
    char *p1 = str1_start; // Assuming original pointers are preserved
    char *p2 = str2_start;
    i = 0;
    while (p1[i] != '\0') {
      if (p2[i] == '\0') {
        return 0;
      }
      if (p2[i] < p1[i]) {
        return 1;
      }
      if (p1[i] < p2[i]) {
        return -1; //fixed
      }
      i++;
    }
  }
  return 0;
}
