undefined8 check_anagram_sets(byte *str1, byte *str2, undefined8 unused_3, undefined8 unused_4)
{
  long stack_guard_offset;
  char set1[256]; // Bitmask/frequency array for param_1
  char set2[264]; // Bitmask/frequency array for param_2
  long stack_canary;
  undefined8 is_identical;
  int char_idx;

  // Initialize stack canary for buffer overflow protection
  stack_canary = *(long *)(stack_guard_offset + 0x28);

  // Check if both input strings are non-null
  if (str1 != (byte *)0 && str2 != (byte *)0) {
    // Clear the tracking arrays
    memset(set1, 0, 256);
    memset(set2, 0, 256);

    // Mark presence of each character found in the first string
    while (*str1 != 0) {
      set1[*str1] = '\x01';
      str1++;
    }
    // Mark presence of each character found in the second string
    while (*str2 != 0) {
      set2[*str2] = '\x01';
      str2++;
    }

    is_identical = 0;
    // Compare the two arrays to see if they contain the exact same set of characters
    for (char_idx = 0; char_idx < 256; char_idx++) {
      if (set1[char_idx] != set2[char_idx]) {
        goto LAB_001011e6; // Sets of characters differ
      }
    }
    is_identical = 1; // Sets of characters are identical
  } else {
    // If one or both are null, return true only if both are null
    is_identical = (str1 == str2);
  }

LAB_001011e6:
  // Verify stack canary before returning
  if (stack_canary != *(long *)(stack_guard_offset + 0x28)) {
    __stack_chk_fail();
  }
  return is_identical;
}
