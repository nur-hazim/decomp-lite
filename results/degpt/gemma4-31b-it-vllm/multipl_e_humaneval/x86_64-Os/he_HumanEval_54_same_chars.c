bool are_unique_chars_equal(byte *str1, byte *str2)
{
  char set1[256] = {0}; // Bitset/frequency map for first string
  char set2[256] = {0}; // Bitset/frequency map for second string
  byte current_char;

  // Null pointer check: return true if both are null, false if only one is null
  if (str1 == (byte *)0x0 || str2 == (byte *)0x0) {
    return str1 == str2;
  }

  // Mark all characters present in the first string
  while ((current_char = *str1++)) {
    set1[current_char] = '\x01';
  }

  // Mark all characters present in the second string
  while ((current_char = *str2++)) {
    set2[current_char] = '\x01';
  }

  // Compare the two maps to see if they contain the exact same set of characters
  for (long i = 0; i < 0x100; i++) {
    if (set1[i] != set2[i]) {
      return false;
    }
  }

  return true; // Strings are composed of the same unique characters
}
