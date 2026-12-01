void clear_buffer_header(undefined1 (*buffer) [16])
{
  /* Set the 2nd and 3rd bytes (as a 16-bit word) to 0 */
  *(undefined2 *)&buffer[2] = 0;
  
  /* Set the 1st byte to 0 */
  buffer[0] = 0;
  
  /* Set the 2nd byte to 0 */
  buffer[1] = 0;
}
