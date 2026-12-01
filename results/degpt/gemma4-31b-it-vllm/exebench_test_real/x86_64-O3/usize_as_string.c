char * ulong_to_string(ulong value, long buffer_base, long *out_length)
{
  // Set the end of the buffer to a null terminator
  char *ptr = (char *)(buffer_base + 0x40);
  *ptr = 0;

  // Convert the unsigned long integer to a string in reverse order
  do {
    *(--ptr) = (char)(value % 10) + '0';
    value /= 10;
  } while (value > 9);

  // Calculate and store the length of the resulting string
  *out_length = (buffer_base + 0x40) - (long)ptr;
  
  // Return a pointer to the start of the string
  return ptr;
}
