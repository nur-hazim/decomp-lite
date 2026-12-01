void xor_buffer(uint *data_buffer)
{
  // Load the XOR key from a global memory address
  uint key = xor_key;

  // Iterate through the first 16 elements of the provided array
  for (int i = 0; i < 16; i++) {
    // Apply XOR operation to each element using the key
    data_buffer[i] ^= key;
  }
}
