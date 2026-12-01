void advance_pointer(long current_address, ulong element_count)
{
  // Check if the count/size is greater than 1
  if (element_count > 1) {
    // Calculate the target address: (param_2 / 2) * 16 + param_1
    long target_address = (element_count >> 1) * 0x10 + current_address;
    
    // Increment param_1 by 16 bytes until it reaches the target address
    while (current_address != target_address) {
      current_address += 0x10;
    }
  }
}
