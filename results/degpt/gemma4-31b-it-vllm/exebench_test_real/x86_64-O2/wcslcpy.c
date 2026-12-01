long strlcpy(int *dest, int *src, ulong size)
{
  long index = 0;

  // Check if the maximum length is greater than 1
  if (1 < size) {
    do {
      // Stop copying if a null terminator (0) is encountered in the source
      if (src[index] == 0) goto LAB_00101142;
      
      // Copy element from source (param_2) to destination (param_1)
      dest[index] = src[index];
      index++;
    } while (index != size - 1); // Continue until max length - 1 is reached
  }

LAB_00101142:
  // Ensure the destination string is null-terminated
  dest[index] = 0;
  
  // Advance the index to find the end of the source string
  while (src[index] != 0) {
    index++;
  }
  
  // Return the total length of the source string
  return index;
}
