void initialize_buffer(undefined8 *buffer)
{
  /* Initialize the first element with the value from DAT_00102000 */
  *buffer = INITIAL_VALUE;
  
  /* Zero out the subsequent three elements of the structure/array */
  buffer[1] = 0;
  buffer[2] = 0;
  buffer[3] = 0;
}
