void decrypt_buffer(long buffer_ptr)
{
  // Load the XOR key from a global memory address
  uint xor_key = DAT_00102000;
  // Calculate the end boundary of the data buffer (64 bytes from start)
  long buffer_end = buffer_ptr + 0x40;

  do {
    // XOR four consecutive 4-byte words (16 bytes total) with the key
    for (int i = 0; i < 4; i++) {
      *(uint *)(buffer_ptr + i * 4) ^= xor_key;
    }
    // Advance the pointer by 16 bytes for the next block
    buffer_ptr += 0x10;
  } while (buffer_ptr != buffer_end); // Continue until the end of the 64-byte range is reached
}
