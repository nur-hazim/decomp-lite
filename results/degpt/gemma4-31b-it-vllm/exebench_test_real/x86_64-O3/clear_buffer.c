void clear_buffer(undefined1 (*buffer) [16])
{
  /* Clear 4 bytes starting at the second element of the array */
  *(undefined4 *)&buffer[1] = 0;
  
  /* Clear the first byte of the array */
  *buffer = 0;
}
