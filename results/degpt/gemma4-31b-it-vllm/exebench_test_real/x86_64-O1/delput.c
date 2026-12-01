void circular_buffer_insert(undefined4 value, long buffer, int *buffer_state)
{
  /* Store value in the array at the current index (index * 4 for 4-byte alignment) */
  *(undefined4 *)(buffer + (long)*buffer_state * 4) = value;

  /* Check if the index has reached the maximum capacity (stored at param_3[2]) */
  if (*buffer_state + 1 >= buffer_state[2]) {
    /* Wrap index back to 0 (Circular Buffer logic) */
    *buffer_state = (*buffer_state + 1) - buffer_state[2];
  } else {
    /* Increment index for the next insertion */
    *buffer_state = *buffer_state + 1;
  }
}
