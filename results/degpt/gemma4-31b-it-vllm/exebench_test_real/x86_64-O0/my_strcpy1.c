long strcpy(long dest, long src)
{
  int index = 0;
  // Iterate through the source string until the null terminator is reached
  while (((char *)src)[index] != '\0') {
    // Copy each character from the source string to the destination string
    ((char *)dest)[index] = ((char *)src)[index];
    index++;
  }
  // Append the null terminator to the end of the destination string
  ((char *)dest)[index] = 0;
  // Return the pointer to the destination string
  return dest;
}
