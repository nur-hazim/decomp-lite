void init_buffer(undefined4 *buffer)
{
  /* Initialize the first element of the array/buffer with a specific constant */
  *buffer = 0xc0a3d70a;
  
  /* Initialize the second element of the array/buffer with a specific constant */
  buffer[1] = 0x40a3d70a;
}
