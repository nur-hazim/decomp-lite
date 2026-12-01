long strcpy(long dest, long src)
{
  long index = 0;
  // Iterate through the source string until the null terminator is reached
  while (((char *)src)[index] != '\0') {
    // Copy current character from source (param_2) to destination (param_1)
    ((char *)dest)[index] = ((char *)src)[index];
    index++;
  }
  // Append null terminator to the destination string
  ((char *)dest)[index] = 0;
  // Return pointer to the destination string
  return dest;
}
