void interleave_and_map_bits(uint stream_a, uint stream_b, char remaining_count, undefined1 start_offset, long lookup_table, undefined1 *output_buffer)
{
  /* Interleave bits of param_1 and param_2 to create two combined bitstreams */
  uint combined_a = (stream_b >> 1 & 0x55) | (stream_a & 0xffffffaa);
  uint combined_b = (stream_a * 2 & 0xffffffaa) | (stream_b & 0x55);
  byte byte_a = (byte)combined_a;
  byte byte_b = (byte)combined_b;

  /* Process bitstreams based on the starting offset (param_4) */
  switch (start_offset) {
  case 0:
    /* Check high bits of first stream and map to lookup table in param_5 */
    if (byte_a > 0x3f) {
      *output_buffer = *(undefined1 *)(lookup_table + (byte_a >> 6));
    }
    if (--remaining_count == 0) return; // Decrement remaining count and exit if zero
    output_buffer++;
    /* fallthrough */
  case 1:
    /* Check high bits of second stream and map to lookup table */
    if (byte_b > 0x3f) {
      *output_buffer = *(undefined1 *)(lookup_table + (byte_b >> 6));
    }
    if (--remaining_count == 0) break;
    output_buffer++;
  case 2:
    /* Check mid-high bits of first stream and map to lookup table */
    if (combined_a & 0x30) {
      *output_buffer = *(undefined1 *)(lookup_table + (byte_a >> 4 & 3));
    }
    if (--remaining_count == 0) break;
    output_buffer++;
  case 3:
    /* Check mid-high bits of second stream and map to lookup table */
    if (combined_b & 0x30) {
      *output_buffer = *(undefined1 *)(lookup_table + (byte_b >> 4 & 3));
    }
    if (--remaining_count == 0) break;
    output_buffer++;
  case 4:
    /* Check mid-low bits of first stream and map to lookup table */
    if (combined_a & 0xc) {
      *output_buffer = *(undefined1 *)(lookup_table + (byte_a >> 2 & 3));
    }
    if (--remaining_count == 0) break;
    output_buffer++;
  case 5:
    /* Check mid-low bits of second stream and map to lookup table */
    if (combined_b & 0xc) {
      *output_buffer = *(undefined1 *)(lookup_table + (byte_b >> 2 & 3));
    }
    if (--remaining_count == 0) break;
    output_buffer++;
  case 6:
    /* Check low bits of first stream and map to lookup table */
    if (combined_a & 3) {
      *output_buffer = *(undefined1 *)(lookup_table + (combined_a & 3));
    }
    if (--remaining_count == 0) return;
    output_buffer++;
    /* fallthrough */
  case 7:
    /* Check low bits of second stream and map to lookup table */
    if (combined_b & 3) {
      *output_buffer = *(undefined1 *)(lookup_table + (combined_b & 3));
    }
    break;
  }
}
