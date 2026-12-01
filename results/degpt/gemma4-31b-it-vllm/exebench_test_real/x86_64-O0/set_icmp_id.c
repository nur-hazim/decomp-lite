/**
 * Sets a 16-bit value at a specific offset within a buffer, 
 * converting the value to network byte order (big-endian).
 * 
 * @param param_1 Base address of the destination buffer/structure
 * @param param_2 16-bit value to be stored
 */
void set_buffer_uint16_be(long buffer_ptr, uint16_t value)
{
  /* Store the network-byte-order version of param_2 at offset 4 of param_1 */
  *(uint16_t *)(buffer_ptr + 4) = htons(value);
}
