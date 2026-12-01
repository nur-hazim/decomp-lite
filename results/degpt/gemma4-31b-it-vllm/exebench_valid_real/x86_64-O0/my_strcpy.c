long strcpy(long dest, long src)
{
  int i = 0;
  // Iterate through the source string until the null terminator is reached
  while (((char *)src)[i] != '\0') {
    // Copy each character from the source string to the destination string
    ((char *)dest)[i] = ((char *)src)[i];
    i++;
  }
  // Append the null terminator to the end of the destination string
  ((char *)dest)[i] = 0;
  // Return the pointer to the destination string
  return dest;
}
