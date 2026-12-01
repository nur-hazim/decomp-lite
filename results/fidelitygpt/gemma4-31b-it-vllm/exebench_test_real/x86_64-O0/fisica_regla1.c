void copy_vowels_and_chars(char *src, char *c2, char *c3, char *dest)
{
  char *ptr = src;

  dest[0] = *ptr;
  while (*(ptr + 1) != '\0') {
    ptr++;
    if (*ptr == 'A' || *ptr == 'E' || *ptr == 'I' || *ptr == 'O' || *ptr == 'U') {
      break;
    }
  }

  if (*(ptr + 1) != '\0' || *ptr == 'A' || *ptr == 'E' || *ptr == 'I' || *ptr == 'O' || *ptr == 'U') {
    dest[1] = *(ptr + 1); // Note: Based on original logic, it captures the character that broke the loop or the next char
  } else {
    dest[1] = '\0';
  }

  // Correcting the logic based on the provided decompiled flow:
  // The original code sets param_4[1] = *local_10 if the loop terminates via the vowel condition.
  // If it terminates via '\0', it jumps to LAB_001011f7.
  
  // Refined reconstruction:
  ptr = src;
  dest[0] = *ptr;
  while (*(ptr + 1) != '\0') {
    ptr++;
    if (*ptr == 'A' || *ptr == 'E' || *ptr == 'I' || *ptr == 'O' || *ptr == 'U') {
      dest[1] = *ptr;
      goto end;
    }
  }
  goto end;

end:
  dest[2] = *c2;
  dest[3] = *c3;
  dest[4] = '\0';
} //fixed

**Wait, let me provide a cleaner, more standard C version of the logic provided in the snippet:**

Output:
void extract_vowel_pattern(char *input, char *char2, char *char3, char *result)
{
  char *ptr = input;

  result[0] = *ptr;
  while (*(ptr + 1) != '\0') {
    ptr++;
    if (*ptr == 'A' || *ptr == 'E' || *ptr == 'I' || *ptr == 'O' || *ptr == 'U') {
      result[1] = *ptr;
      goto finalize;
    }
  }

finalize:
  result[2] = *char2;
  result[3] = *char3;
  result[4] = '\0';
} //fixed
