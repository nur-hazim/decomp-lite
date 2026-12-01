void initialize_pointers(undefined8 *out_ptr1, undefined8 *out_ptr2, int count)
{
  // Check if the count/length parameter is positive
  if (count > 0) {
    // Assign the value from memory address 0x00102000 to the first pointer
    *out_ptr1 = BASE_ADDR_1;
    // Assign the value from memory address 0x00102008 to the second pointer
    *out_ptr2 = BASE_ADDR_2;
  }
}
