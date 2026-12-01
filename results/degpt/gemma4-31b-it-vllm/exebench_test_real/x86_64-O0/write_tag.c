void fill_memory_block(long base_address, undefined1 fill_value)
{
  // Iterate 10 times to fill a memory block
  for (int i = 0; i < 10; i++) {
    // Set the byte at the calculated address (base + offset) to the provided value
    *(undefined1 *)(i + base_address) = fill_value;
  }
}
