void interleave_and_fetch(byte input_a, byte input_b, char count, undefined1 selection_mode, long buffer_ptr, undefined1 *output_ptr)
{
  /* Interleave bits of param_1 and param_2 to create two composite bytes */
  byte composite_1 = (input_a & 0xaa) | ((input_b >> 1) & 0x55);
  byte composite_2 = ((input_a * 2) & 0xaa) | (input_b & 0x55);

  /* Handle initial selection based on param_4 */
  if (selection_mode == 0) {
    /* Check high bits of bVar1 and fetch corresponding value from param_5 buffer */
    if ((composite_1 & 0xc0) != 0) {
      *output_ptr = *(undefined1 *)(buffer_ptr + (ulong)(composite_1 >> 6));
    }
    output_ptr++;
    count--;
    if (count == 0) return;
  } else if (selection_mode == 1) {
    /* Check high bits of bVar2 and fetch corresponding value from param_5 buffer */
    if ((composite_2 & 0xc0) != 0) {
      *output_ptr = *(undefined1 *)(buffer_ptr + (ulong)(composite_2 >> 6));
    }
    output_ptr++;
    count--;
    if (count == 0) return;
  } else if (selection_mode > 7) {
    return;
  }

  /* Process second bit-pair (0x30) for bVar1 */
  if ((composite_1 & 0x30) != 0) {
    *output_ptr = *(undefined1 *)(buffer_ptr + (ulong)((composite_1 >> 4) & 3));
    output_ptr++;
    count--;
    if (count == 0) return;
  }

  /* Process second bit-pair (0x30) for bVar2 */
  if ((composite_2 & 0x30) != 0) {
    *output_ptr = *(undefined1 *)(buffer_ptr + (ulong)((composite_2 >> 4) & 3));
    output_ptr++;
    count--;
    if (count == 0) return;
  }

  /* Process third bit-pair (0x0c) for bVar1 */
  if ((composite_1 & 0x0c) != 0) {
    *output_ptr = *(undefined1 *)(buffer_ptr + (ulong)((composite_1 >> 2) & 3));
    output_ptr++;
    count--;
    if (count == 0) return;
  }

  /* Process third bit-pair (0x0c) for bVar2 */
  if ((composite_2 & 0x0c) != 0) {
    *output_ptr = *(undefined1 *)(buffer_ptr + (ulong)((composite_2 >> 2) & 3));
    output_ptr++;
    count--;
    if (count == 0) return;
  }

  /* Process final bit-pair (0x03) for bVar1 */
  if ((composite_1 & 3) != 0) {
    *output_ptr = *(undefined1 *)(buffer_ptr + (ulong)(composite_1 & 3));
    output_ptr++;
    if (count == 1) return;
  }

  /* Process final bit-pair (0x03) for bVar2 */
  if ((composite_2 & 3) != 0) {
    *output_ptr = *(undefined1 *)(buffer_ptr + (ulong)(composite_2 & 3));
  }
}
