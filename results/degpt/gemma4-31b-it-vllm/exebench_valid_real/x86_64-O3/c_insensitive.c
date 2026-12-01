undefined8 strcasecmp_custom(char *str1, char *str2)
{
  char *ptr1 = str1;
  char *ptr2 = str2;

  if (*ptr1 != '\0') {
    // Convert param_1 to uppercase
    while (*ptr1 != '\0') {
      if ((unsigned char)(*ptr1 + 0x9f) <= 0x19) { // Check if char is lowercase (a-z)
        *ptr1 = *ptr1 - 0x20; // Convert to uppercase
      }
      ptr1++;
    }

    // Convert param_2 to uppercase
    while (*ptr2 != '\0') {
      if ((unsigned char)(*ptr2 + 0x9f) <= 0x19) { // Check if char is lowercase (a-z)
        *ptr2 = *ptr2 - 0x20; // Convert to uppercase
      }
      ptr2++;
    }

    // Case-insensitive string comparison
    ptr1 = str1;
    ptr2 = str2;
    while (*ptr1 != '\0') {
      if (*ptr2 == '\0') return 0;           // param_1 is longer than param_2
      if (*ptr2 < *ptr1) return 1;            // param_2 is lexicographically smaller
      if (*ptr1 < *ptr2) return 0xffffffff;   // param_1 is lexicographically smaller
      ptr1++;
      ptr2++;
    }
  } else if (*str2 != '\0') {
    // If param_1 is empty but param_2 is not, convert param_2 to uppercase
    char *ptr_temp = str2;
    while (*ptr_temp != '\0') {
      if ((unsigned char)(*ptr_temp + 0x9f) <= 0x19) {
        *ptr_temp = *ptr_temp - 0x20;
      }
      ptr_temp++;
    }
  }

  return 0; // Strings are equal or both empty
}
