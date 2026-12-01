undefined8 rearrange_bits(uint input_value, ulong *output_buffer)
{
  /* Extract and rearrange bits from param_1 into the first 64-bit word of param_2 */
  *output_buffer = ((ulong)(input_value >> 16) << 32 | (input_value >> 24)) & 0xffffffffff;

  /* Extract and rearrange bits from param_1 into the second 64-bit word of param_2 */
  output_buffer[1] = ((ulong)input_value << 32 | (input_value >> 8)) & 0xff000000ff;

  return 0;
}
