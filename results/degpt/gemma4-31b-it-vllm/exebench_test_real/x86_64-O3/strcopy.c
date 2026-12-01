void strcpy_custom(undefined1 *dest, char *src)
{
  long index = 0; // Initialize index counter

  // Iterate through the source string until the null terminator is reached
  while (src[index] != '\0') {
    dest[index] = src[index]; // Copy character from source to destination
    index++; // Increment index
  }

  dest[index] = 0; // Append null terminator to the destination string
}
