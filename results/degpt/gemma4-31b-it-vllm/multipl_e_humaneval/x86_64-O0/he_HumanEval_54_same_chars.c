bool are_anagrams_set(long str1, long str2)
{
  // Handle null pointer cases: return true if both are null, false if only one is null
  if ((str1 == 0) || (str2 == 0)) {
    return str1 == str2;
  }

  // Bitmaps to track unique characters present in each string (ASCII range 0-255)
  char bitmap1[256] = {0};
  char bitmap2[264] = {0};

  // Mark all characters present in the first string
  for (long i = 0; *(char *)(i + str1) != '\0'; i++) {
    bitmap1[(unsigned char)*(char *)(i + str1)] = '\x01';
  }
  
  // Mark all characters present in the second string
  for (long i = 0; *(char *)(i + str2) != '\0'; i++) {
    bitmap2[(unsigned char)*(char *)(i + str2)] = '\x01';
  }
  
  // Compare the two bitmaps to see if both strings contain the exact same set of characters
  for (int i = 0; i < 0x100; i++) {
    if (bitmap1[i] != bitmap2[i]) {
      return false;
    }
  }
  
  return true;
}
