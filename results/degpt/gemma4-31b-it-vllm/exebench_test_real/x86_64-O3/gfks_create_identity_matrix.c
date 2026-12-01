void clear_and_init_buffer(undefined4 *buffer)
{
  /* Clear memory at offset 9 */
  *(undefined1 (*) [16])(buffer + 9) = (undefined1 [16])0x0;
  /* Clear memory at offset 5 */
  *(undefined1 (*) [16])(buffer + 5) = (undefined1 [16])0x0;
  /* Clear memory at offset 12 (0xc) */
  *(undefined1 (*) [16])(buffer + 0xc) = (undefined1 [16])0x0;
  /* Clear memory at offset 1 */
  *(undefined1 (*) [16])(buffer + 1) = (undefined1 [16])0x0;

  /* Initialize specific indices with global data DAT_00102000 */
  *buffer = DEFAULT_VALUE;       // Index 0
  buffer[5] = DEFAULT_VALUE;     // Index 5
  buffer[10] = DEFAULT_VALUE;    // Index 10
  buffer[0xf] = DEFAULT_VALUE;   // Index 15
}
