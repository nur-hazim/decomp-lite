void initialize_pointers(undefined8 *first_ptr, undefined8 *second_ptr, int count)
{
  // Check if the count/length parameter is positive
  if (count > 0) {
    // Assign the value from memory address 0x00102000 to the first pointer
    *first_ptr = BASE_ADDR_1;
    // Assign the value from memory address 0x00102008 to the second pointer
    *second_ptr = BASE_ADDR_2;
  }
}
