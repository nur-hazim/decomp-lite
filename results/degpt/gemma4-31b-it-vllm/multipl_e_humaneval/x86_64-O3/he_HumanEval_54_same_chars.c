ulong check_identical_char_sets(byte *str1, byte *str2, undefined8 unused_param1, undefined8 unused_param2)
{
  char set1[256] = {0}; // Frequency/presence map for first string
  char set2[264] = {0}; // Frequency/presence map for second string
  ulong is_identical;

  // Null pointer check: return 1 if both are null, 0 otherwise
  if (str1 == (byte *)0x0 || str2 == (byte *)0x0) {
    return (str1 == str2);
  }

  is_identical = 0;
  // Mark all characters present in the first string
  while (*str1) {
    set1[*str1] = 1;
    str1++;
  }
  // Mark all characters present in the second string
  while (*str2) {
    set2[*str2] = 1;
    str2++;
  }

  // Compare the two maps to check if both strings contain the same set of characters
  for (int i = 0; i < 256; i++) {
    if (set1[i] != set2[i]) {
      return is_identical; // Return 0 if a mismatch is found
    }
  }

  return 1; // Return 1 if character sets are identical
}
