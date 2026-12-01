undefined8 case_insensitive_compare(long str1, long str2)
{
  int index;
  char *string1 = (char *)str1;
  char *string2 = (char *)str2;

  // Convert s1 to uppercase
  for (index = 0; string1[index]; index++) {
    if (string1[index] > '`' && string1[index] < '{') string1[index] -= 0x20;
  }
  // Convert s2 to uppercase
  for (index = 0; string2[index]; index++) {
    if (string2[index] > '`' && string2[index] < '{') string2[index] -= 0x20;
  }

  // Case-insensitive lexicographical comparison
  for (index = 0; string1[index] && string2[index]; index++) {
    if (string2[index] < string1[index]) return 1; // s1 is greater than s2
    if (string1[index] < string2[index]) break;    // s2 is greater than s1
  }

  // Return -1 (0xffffffff) if strings are identical, otherwise 0
  return (string1[index] == string2[index]) ? 0xffffffff : 0;
}
