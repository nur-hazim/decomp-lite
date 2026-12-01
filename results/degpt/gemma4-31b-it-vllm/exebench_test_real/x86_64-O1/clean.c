void memset_zero(undefined8 *buffer, int count)
{
  // Loop until the counter (param_2) reaches 0
  while (count-- > 0) {
    // Set the current memory location to 0 and increment the pointer
    *buffer++ = 0;
  }
}
