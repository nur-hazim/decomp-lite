void clear_memory_block(long start_address, ulong count)
{
  long current_address;
  long end_address;
  
  if ((count != 0) && (count != 1)) {
    end_address = start_address + (count / 2) * 16;
    current_address = start_address;
    while (current_address != end_address) {
      current_address += 16;
    }
    while (start_address != end_address) {
      start_address += 16;
    }
  }
} //fixed
