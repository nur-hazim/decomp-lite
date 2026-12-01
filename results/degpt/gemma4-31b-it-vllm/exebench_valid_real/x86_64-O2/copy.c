/**
 * Copies a fixed-size block of data from one location to another.
 * 
 * @param param_1 Destination buffer
 * @param param_2 Source buffer
 */
void copy_data_block(undefined4 *dest_buffer, undefined4 *src_buffer)
{
  // Copy 3 elements of type undefined4 from param_2 to param_1
  memcpy(dest_buffer, src_buffer, 3 * sizeof(undefined4));
}
