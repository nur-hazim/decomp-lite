void strcpy(undefined1 *dest, char *src)
{
  ulong i = 0; // Initialize index counter

  // Iterate through the source string until the null terminator is reached
  while (src[i] != '\0') {
    dest[i] = src[i]; // Copy character from source to destination
    i++; // Increment index
  }
  dest[i] = 0; // Append null terminator to the destination string
}
