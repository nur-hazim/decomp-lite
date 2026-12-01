char * uint64_to_str(ulong value, long buffer, long *out_len)
{
  // Set the end of the buffer to a null terminator
  char *ptr = (char *)(buffer + 0x40);
  *ptr = 0;

  // Convert the number to a string in reverse order
  do {
    *(--ptr) = (char)(value % 10) + '0';
    value /= 10;
  } while (value > 9);

  // Calculate and store the length of the resulting string
  *out_len = (buffer + 0x40) - (long)ptr;
  
  // Return a pointer to the start of the string
  return ptr;
}
