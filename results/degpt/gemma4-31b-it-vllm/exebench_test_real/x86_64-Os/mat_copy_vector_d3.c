/**
 * Copies 24 bytes of data from the source buffer to the destination buffer.
 * 
 * @param param_1 Destination pointer
 * @param param_2 Source pointer
 */
void copy_data_24bytes(undefined8 *dest_buffer, undefined8 *src_buffer)
{
  // Copy 24 bytes from param_2 to param_1
  memcpy(dest_buffer, src_buffer, 24);
}
