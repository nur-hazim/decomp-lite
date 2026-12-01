void initialize_array(long base_address)
{
  undefined4 index;
  // Iterate 7 times to initialize an array or structure
  for (index = 0; index < 7; index++) {
    // Calculate offset for 8-byte elements and assign the value from DAT_00102000
    *(undefined8 *)(base_address + (long)index * 8) = initial_value;
  }
}
