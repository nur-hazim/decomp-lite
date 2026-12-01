void clear_buffer_header(undefined1 (*buffer) [16])
{
  /* Clear 2 bytes starting at index 2 */
  *(undefined2 *)&buffer[2] = 0;
  
  /* Clear byte at index 0 */
  buffer[0] = 0;
  
  /* Clear byte at index 1 */
  buffer[1] = 0;
}
