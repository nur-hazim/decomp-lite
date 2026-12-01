void fill_buffer_with_char(byte *dest, byte *src, int dest_size)
{
  byte fill_char;
  byte *current_dest;
  
  fill_char = *src;
  while ((fill_char - 1) < 32) {
    src++;
    fill_char = *src;
  }
  
  current_dest = dest;
  if ((32 < fill_char) && (1 < dest_size)) {
    do {
      *current_dest = fill_char;
      current_dest++;
      src++;
      fill_char = *src;
      if (fill_char < 33) break;
    } while (current_dest != dest + (dest_size - 1));
  }
  
  if (current_dest < dest + dest_size) {
    *current_dest = 0;
  }
} //fixed
