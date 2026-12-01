undefined8 strcasecmp_custom(char *str1, char *str2)
{
  char *ptr1 = str1;
  char *ptr2 = str2;

  if (*ptr1 != '\0') {
    // Convert param_1 to uppercase
    while (*ptr1) {
      if ((unsigned char)(*ptr1 + 0x9f) < 0x1a) {
        *ptr1 -= 0x20;
      }
      ptr1++;
    }
    // Convert param_2 to uppercase
    while (*ptr2) {
      if ((unsigned char)(*ptr2 + 0x9f) < 0x1a) {
        *ptr2 -= 0x20;
      }
      ptr2++;
    }

    // Reset pointers for comparison
    ptr1 = str1;
    ptr2 = str2;
    // Case-insensitive string comparison
    while (*ptr1 && *ptr2) {
      if (*ptr2 < *ptr1) return 1;
      if (*ptr1 < *ptr2) return 0xffffffff;
      ptr1++;
      ptr2++;
    }
    // Check if param_2 is shorter than param_1
    if (*ptr2 == '\0') return 0;
  } else if (*str2 != '\0') {
    // Convert param_2 to uppercase if param_1 is empty
    ptr2 = str2;
    while (*ptr2) {
      if ((unsigned char)(*ptr2 + 0x9f) < 0x1a) {
        *ptr2 -= 0x20;
      }
      ptr2++;
    }
  }

  return 0;
}
