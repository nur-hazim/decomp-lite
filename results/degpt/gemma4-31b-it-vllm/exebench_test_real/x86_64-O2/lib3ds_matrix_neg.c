void xor_buffer(uint *data_buffer)
{
  // Load the XOR key from a global memory address
  uint key = xor_key;

  // Iterate through the buffer in blocks of 4 uints (16 bytes)
  // Process a total of 0x10 uints (64 bytes)
  for (uint *current_ptr = data_buffer; current_ptr < data_buffer + 0x10; current_ptr += 4) {
    // Apply XOR operation to four consecutive elements
    current_ptr[0] ^= key;
    current_ptr[1] ^= key;
    current_ptr[2] ^= key;
    current_ptr[3] ^= key;
  }
}
