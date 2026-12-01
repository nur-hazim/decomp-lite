void clear_buffer(undefined1 (*buffer) [16])
{
  /* Zero out 8 bytes starting at offset 2 */
  *(undefined8 *)&buffer[2] = 0;
  
  /* Zero out the first byte */
  buffer[0] = 0;
  
  /* Zero out the second byte */
  buffer[1] = 0;
}
