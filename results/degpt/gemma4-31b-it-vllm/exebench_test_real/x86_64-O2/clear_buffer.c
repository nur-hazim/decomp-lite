void clear_buffer(undefined1 (*buffer) [16])
{
  /* Set the 4 bytes starting at index 1 to 0 */
  *(undefined4 *)&buffer[1] = 0;
  
  /* Set the first byte at index 0 to 0 */
  *buffer = 0;
}
