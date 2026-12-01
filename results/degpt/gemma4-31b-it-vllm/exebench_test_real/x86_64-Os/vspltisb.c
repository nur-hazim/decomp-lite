void memset_16(long dest, undefined1 value)
{
  // Iterate 16 times (0x10) to fill a memory block
  for (long index = 0; index < 0x10; index++) {
    // Set the byte at the calculated address (base + offset) to the provided value
    *(undefined1 *)(dest + index) = value;
  }
}
