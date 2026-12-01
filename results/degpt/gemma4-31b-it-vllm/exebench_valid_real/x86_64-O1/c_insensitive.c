undefined8 strcasecmp_custom(char *str1, char *str2)
{
  // Convert param_1 to uppercase if it is not empty
  if (*str1 != '\0') {
    for (char *ptr = str1; *ptr != '\0'; ptr++) {
      // Check if character is lowercase (a-z)
      if ((unsigned char)(*ptr + 0x9f) < 0x1a) {
        *ptr -= 0x20; // Convert to uppercase
      }
    }
  }

  // Convert param_2 to uppercase if it is not empty
  if (*str2 != '\0') {
    for (char *ptr = str2; *ptr != '\0'; ptr++) {
      // Check if character is lowercase (a-z)
      if ((unsigned char)(*ptr + 0x9f) < 0x1a) {
        *ptr -= 0x20; // Convert to uppercase
      }
    }
  }

  // Return 0 if the first string is empty
  if (*str1 == '\0') {
    return 0;
  }

  // Case-insensitive string comparison
  long index = 0;
  do {
    char char1 = str1[index];
    char char2 = str2[index];
    
    // If param_2 ends before param_1, param_1 is greater
    if (char2 == '\0') {
      return 0;
    }
    // If char in param_2 is smaller, return 1
    if (char2 < char1) {
      return 1;
    }
    // If char in param_1 is smaller, return -1
    if (char1 < char2) {
      return 0xffffffff;
    }
    index++;
  } while (str1[index] != '\0');

  // Strings are identical
  return 0;
}
