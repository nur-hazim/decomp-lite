void interleave_and_extract(byte byte_a, byte byte_b, char length, undefined1 start_index, long source_buffer, undefined1 *dest_buffer)
{
  // Interleave bits of param_1 and param_2 to create two bit-shuffled bytes
  byte shuffled_1 = (byte_a & 0xaa) | ((byte_b >> 1) & 0x55);
  byte shuffled_2 = ((byte_a * 2) & 0xaa) | (byte_b & 0x55);
  undefined1 *out_ptr = dest_buffer;
  char remaining_len = length;

  // Process data based on the starting index (param_4)
  switch (start_index) {
    case 0:
      // Extract bits 0-1 from bVar2 and use as offset for param_5
      if ((shuffled_2 & 3) != 0) {
        *out_ptr = *(undefined1 *)(source_buffer + (ulong)(shuffled_2 & 3));
      }
      out_ptr++;
      remaining_len--;
      if (remaining_len == 0) return;
      // Fallthrough to case 1 logic
    case 1:
      // Extract bits 0-1 from bVar1 and use as offset for param_5
      if ((shuffled_1 & 3) != 0) {
        *out_ptr = *(undefined1 *)(source_buffer + (ulong)(shuffled_1 & 3));
      }
      out_ptr++;
      remaining_len--;
      if (remaining_len == 0) return;
    case 2:
      // Extract bits 2-3 from bVar2 and use as offset for param_5
      if ((shuffled_2 & 0xc) != 0) {
        *out_ptr = *(undefined1 *)(source_buffer + (ulong)((shuffled_2 >> 2) & 3));
      }
      out_ptr++;
      remaining_len--;
      if (remaining_len == 0) return;
    case 3:
      // Extract bits 2-3 from bVar1 and use as offset for param_5
      if ((shuffled_1 & 0xc) != 0) {
        *out_ptr = *(undefined1 *)(source_buffer + (ulong)((shuffled_1 >> 2) & 3));
      }
      out_ptr++;
      remaining_len--;
      if (remaining_len == 0) return;
    case 4:
      // Extract bits 4-5 from bVar2 and use as offset for param_5
      if ((shuffled_2 & 0x30) != 0) {
        *out_ptr = *(undefined1 *)(source_buffer + (ulong)((shuffled_2 >> 4) & 3));
      }
      out_ptr++;
      remaining_len--;
      if (remaining_len == 0) return;
    case 5:
      // Extract bits 4-5 from bVar1 and use as offset for param_5
      if ((shuffled_1 & 0x30) != 0) {
        *out_ptr = *(undefined1 *)(source_buffer + (ulong)((shuffled_1 >> 4) & 3));
      }
      out_ptr++;
      remaining_len--;
      if (remaining_len == 0) return;
    case 6:
      // Extract bits 6-7 from bVar2 and use as offset for param_5
      if ((shuffled_2 & 0xc0) != 0) {
        *out_ptr = *(undefined1 *)(source_buffer + (ulong)(shuffled_2 >> 6));
      }
      out_ptr++;
      remaining_len--;
      if (remaining_len == 0) return;
    case 7:
      // Extract bits 6-7 from bVar1 and use as offset for param_5
      if ((shuffled_1 & 0xc0) != 0) {
        *out_ptr = *(undefined1 *)(source_buffer + (ulong)(shuffled_1 >> 6));
      }
      return;
    default:
      return;
  }
}
