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
  
  /* Initialize base pointer with global data value */
  *buffer = DEFAULT_VALUE;
  
  /* Initialize element at index 5 with global data value */
  buffer[5] = DEFAULT_VALUE;
  
  /* Initialize element at index 10 with global data value */
  buffer[10] = DEFAULT_VALUE;
  
  /* Initialize element at index 15 (0xf) with global data value */
  buffer[0xf] = DEFAULT_VALUE;
}
