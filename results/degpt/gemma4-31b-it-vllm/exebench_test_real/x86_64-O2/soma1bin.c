void flip_bits_until_zero(int *buffer, int length)
{
  // Calculate the end address of the array/buffer
  int *end_ptr = buffer + length;

  // Ensure the length is positive before processing
  if (length > 0) {
    do {
      // If a 0 is encountered, flip it to 1 and terminate the function
      if (*buffer == 0) {
        *buffer = 1;
        // Fast-forward pointer to the end of the range
        while (buffer != end_ptr) {
          buffer++;
        }
        return;
      }
      // If a 1 is encountered, flip it to 0
      if (*buffer == 1) {
        *buffer = 0;
      }
      // Move to the next element
      buffer++;
    } while (buffer != end_ptr);
  }
}
