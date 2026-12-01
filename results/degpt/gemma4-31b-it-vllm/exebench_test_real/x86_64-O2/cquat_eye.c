void initialize_buffer(undefined8 *buffer)
{
  /* Initialize the first element of the buffer with the value from DAT_00102000 */
  *buffer = initial_value;
  
  /* Clear the second element of the buffer */
  buffer[1] = 0;
  
  /* Clear the third element of the buffer */
  buffer[2] = 0;
}
