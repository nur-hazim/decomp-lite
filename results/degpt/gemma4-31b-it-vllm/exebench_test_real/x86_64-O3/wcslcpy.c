long strlcpy(int *dest, int *src, ulong size)
{
  long len = 0;

  // Check if the maximum length limit is greater than 1
  if (size > 1) {
    // Copy elements from param_2 to param_1 until the limit is reached
    while (len < (long)(size - 1)) {
      // Stop copying if a null terminator (0) is encountered in the source
      if (src[len] == 0) goto LAB_00101142;
      dest[len] = src[len];
      len++;
    }
  }

LAB_00101142:
  // Null-terminate the destination array
  dest[len] = 0;
  
  // Advance the index until the end of the source array is reached
  while (src[len] != 0) {
    len++;
  }
  
  // Return the total length of the source array
  return len;
}
