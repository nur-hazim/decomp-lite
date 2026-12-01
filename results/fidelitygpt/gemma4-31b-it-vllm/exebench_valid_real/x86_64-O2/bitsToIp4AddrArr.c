undefined8 FUN_00101100(uint input_val, ulong *output_buffer)
{
  output_buffer[0] = (ulong)((input_val >> 16) | ((input_val >> 24) << 32)) & 0xffffffffff;
  output_buffer[1] = (ulong)(input_val | ((input_val >> 8) << 32)) & 0xff000000ff; //fixed
  return 0;
}
