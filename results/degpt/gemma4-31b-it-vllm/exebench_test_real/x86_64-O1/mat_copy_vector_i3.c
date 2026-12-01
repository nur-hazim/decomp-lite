/**
 * Copies a fixed-size block of data from the source buffer to the destination buffer.
 * 
 * @param param_1 Destination pointer where the data will be copied.
 * @param param_2 Source pointer containing the data to be copied.
 */
void copy_data_block(undefined4 *dest_buffer, undefined4 *src_buffer)
{
  // Copy 3 elements of type undefined4 from param_2 to param_1
  memcpy(dest_buffer, src_buffer, 3 * sizeof(undefined4));
}
