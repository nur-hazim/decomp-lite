void clear_initial_elements(undefined1 (*buffer) [16])
{
  // Initialize the first 5 elements of the provided array to zero
  for (int i = 0; i < 5; i++) {
    buffer[i] = 0;
  }
}
