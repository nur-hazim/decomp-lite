void interleave_and_map_bits(uint mask_a, uint mask_b, char count, undefined1 start_index, long source_buffer, undefined1 *dest_buffer)
{
  /* Interleave bits of param_1 and param_2 to create two bit-masks */
  uint interleaved_mask_1 = (mask_a * 2 & 0xffffffaa) | (mask_b & 0x55);
  uint interleaved_mask_2 = ((mask_b >> 1 & 0x55) | (mask_a & 0xffffffaa));

  /* Process bit-pairs based on the starting index param_4 */
  switch (start_index) {
  case 0:
    /* Check first 2 bits of uVar2; if set, fetch value from param_5 offset */
    if ((interleaved_mask_1 & 3) != 0) {
      *dest_buffer = *(undefined1 *)(source_buffer + (interleaved_mask_1 & 3));
    }
    if (--count == 0) return; // Decrement counter and exit if limit reached
    dest_buffer++;
    // fallthrough
  case 1:
    /* Check first 2 bits of uVar4 */
    if ((interleaved_mask_2 & 3) != 0) {
      *dest_buffer = *(undefined1 *)(source_buffer + (interleaved_mask_2 & 3));
    }
    if (--count == 0) break;
    dest_buffer++;
    // fallthrough
  case 2:
    /* Check bits 2-3 of uVar2 */
    if ((interleaved_mask_1 & 0xc) != 0) {
      *dest_buffer = *(undefined1 *)(source_buffer + ((interleaved_mask_1 >> 2) & 3));
    }
    if (--count == 0) break;
    dest_buffer++;
    // fallthrough
  case 3:
    /* Check bits 2-3 of uVar4 */
    if ((interleaved_mask_2 & 0xc) != 0) {
      *dest_buffer = *(undefined1 *)(source_buffer + ((interleaved_mask_2 >> 2) & 3));
    }
    if (--count == 0) break;
    dest_buffer++;
    // fallthrough
  case 4:
    /* Check bits 4-5 of uVar2 */
    if ((interleaved_mask_1 & 0x30) != 0) {
      *dest_buffer = *(undefined1 *)(source_buffer + ((interleaved_mask_1 >> 4) & 3));
    }
    if (--count == 0) break;
    dest_buffer++;
    // fallthrough
  case 5:
    /* Check bits 4-5 of uVar4 */
    if ((interleaved_mask_2 & 0x30) != 0) {
      *dest_buffer = *(undefined1 *)(source_buffer + ((interleaved_mask_2 >> 4) & 3));
    }
    if (--count == 0) break;
    dest_buffer++;
    // fallthrough
  case 6:
    /* Check bits 6-7 of uVar2 */
    if ((interleaved_mask_1 & 0x80) != 0) {
      *dest_buffer = *(undefined1 *)(source_buffer + (interleaved_mask_1 >> 6));
    }
    if (--count == 0) return;
    dest_buffer++;
    // fallthrough
  case 7:
    /* Check bits 6-7 of uVar4 */
    if ((interleaved_mask_2 & 0x80) != 0) {
      *dest_buffer = *(undefined1 *)(source_buffer + (interleaved_mask_2 >> 6));
    }
    break;
  }
}
