void process_bitmasks(uint mask_a, uint mask_b, char count, undefined1 start_mode, long lookup_table, undefined1 *output_buffer)
{
  /* Interleave bits of param_1 and param_2 to create two combined bitmasks */
  uint interleaved_a = (mask_b >> 1 & 0x55) | (mask_a & 0xffffffaa);
  uint interleaved_b = (mask_a * 2 & 0xffffffaa) | (mask_b & 0x55);
  byte byte_a = (byte)interleaved_a;
  byte byte_b = (byte)interleaved_b;

  /* Process data based on the starting mode/index provided in param_4 */
  switch (start_mode) {
  case 0:
    /* Check high bits of uVar4 and map to a value from the param_5 table */
    if (byte_a > 0x3f) {
      *output_buffer = *(undefined1 *)(lookup_table + (byte_a >> 6));
    }
    /* Decrement counter; exit if limit reached */
    if (--count == 0) return;
    output_buffer++;
    return; 

  case 1:
    /* Check high bits of uVar1 and map to a value from the param_5 table */
    if (byte_b > 0x3f) {
      *output_buffer = *(undefined1 *)(lookup_table + (byte_b >> 6));
    }
    if (--count == 0) return;
    output_buffer++;
    /* Fallthrough to process subsequent bit-ranges */
  case 2:
    /* Check bits 4-5 of uVar4 and map to table index 0-3 */
    if (interleaved_a & 0x30) {
      *output_buffer = *(undefined1 *)(lookup_table + (byte_a >> 4 & 3));
    }
    if (--count == 0) return;
    output_buffer++;
    /* Fallthrough */
  case 3:
    /* Check bits 4-5 of uVar1 and map to table index 0-3 */
    if (interleaved_b & 0x30) {
      *output_buffer = *(undefined1 *)(lookup_table + (byte_b >> 4 & 3));
    }
    if (--count == 0) return;
    output_buffer++;
    /* Fallthrough */
  case 4:
    /* Check bits 2-3 of uVar4 and map to table index 0-3 */
    if (interleaved_a & 0xc) {
      *output_buffer = *(undefined1 *)(lookup_table + (byte_a >> 2 & 3));
    }
    if (--count == 0) return;
    output_buffer++;
    /* Fallthrough */
  case 5:
    /* Check bits 2-3 of uVar1 and map to table index 0-3 */
    if (interleaved_b & 0xc) {
      *output_buffer = *(undefined1 *)(lookup_table + (byte_b >> 2 & 3));
    }
    if (--count == 0) return;
    output_buffer++;
    /* Fallthrough */
  case 6:
    /* Check bits 0-1 of uVar4 and map to table index 0-3 */
    if (interleaved_a & 3) {
      *output_buffer = *(undefined1 *)(lookup_table + (interleaved_a & 3));
    }
    if (count != 1) {
      output_buffer++;
      /* Fallthrough */
    case 7:
      /* Check bits 0-1 of uVar1 and map to table index 0-3 */
      if (interleaved_b & 3) {
        *output_buffer = *(undefined1 *)(lookup_table + (interleaved_b & 3));
      }
    }
    break;
  default:
    break;
  }
}
