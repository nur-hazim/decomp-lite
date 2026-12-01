void push_to_circular_buffer(undefined4 value, long buffer, int *buffer_state)
{
  /* Store value in the array at the current index, scaling by 4 bytes */
  *(undefined4 *)(buffer + (long)*buffer_state * 4) = value;

  /* Increment current index and check if it has reached the buffer limit */
  if (++(*buffer_state) >= buffer_state[2]) {
    /* Reset index to 0 to implement a circular buffer */
    *buffer_state -= buffer_state[2];
  }
}
