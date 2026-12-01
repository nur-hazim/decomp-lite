/**
 * Copies a fixed-size block of data from one memory location to another.
 * 
 * @param param_1 Pointer to the source buffer.
 * @param param_2 Pointer to the destination buffer.
 */
void copy_data_block(undefined8 *src_buffer, undefined8 *dest_buffer)
{
  // Copy 24 bytes from the source (param_1) to the destination (param_2)
  memcpy(dest_buffer, src_buffer, 24);
}
