undefined8 apply_mask(char *dest, char *src)
{
  // Iterate through the first 14 characters of the input strings
  for (int i = 0; i < 14; i++) {
    // Only copy the character if it is not an asterisk (wildcard/mask)
    if (src[i] != '*') {
      dest[i] = src[i];
    }
  }
  return 0;
}
