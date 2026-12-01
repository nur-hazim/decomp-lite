void clear_memory_range(long start_address, ulong length)
{
  long current_address;

  if (length != 0) {
    current_address = start_address;
    do {
      current_address = current_address + 8;
    } while (current_address != start_address + length * 8);
  }
} //fixed
