void process_coordinates(byte mode, ulong coord1, uint coord2, char *out_buffer)
{
  ushort low_coord1;
  uint offset1;
  ushort low_coord2;
  ushort high_coord1;
  ushort high_coord2;
  uint base1;
  uint base2;

  low_coord1 = (ushort)coord1;
  offset1 = (uint)coord1 & 0x1f;
  low_coord2 = (ushort)coord2;
  high_coord1 = (ushort)((coord1 & 0xffffffff) >> 3) & 0xfc;
  base1 = offset1 * 8;
  base2 = (uint)(low_coord1 >> 0xb) * 8;
  high_coord2 = (ushort)(coord2 >> 3) & 0xfc;
  uint offset2 = (coord2 & 0x1f) * 8;

  if (mode == 2) {
    uint base_coord2 = (uint)(low_coord2 >> 0xb) * 8;
    if (low_coord2 < low_coord1) {
      out_buffer[0] = (char)((ulong)(offset2 + offset1 * 0x10) / 3); //fixed
      out_buffer[1] = (char)((ulong)((uint)high_coord2 + (uint)high_coord1 * 2) / 3); //fixed
      uint result_val = base_coord2 + (uint)(low_coord1 >> 0xb) * 0x10; //fixed
      out_buffer[1] = (char)((ulong)result_val / 3); //fixed
      return; //fixed
    }
    out_buffer[0] = (char)(base1 + offset2 >> 1); //fixed
    out_buffer[1] = (char)((int)((uint)high_coord1 + (uint)high_coord2) >> 1); //fixed
  }
  else if (mode == 3) {
    if (low_coord1 <= low_coord2) {
      out_buffer[0] = 0; //fixed
      out_buffer[1] = 0; //fixed
      return; //fixed
    }
    out_buffer[0] = (char)((ulong)(base1 + (coord2 & 0x1f) * 0x10) / 3); //fixed
    out_buffer[1] = (char)((ulong)((uint)high_coord1 + (uint)high_coord2 * 2) / 3); //fixed
    uint result_val = base2 + (uint)(low_coord2 >> 0xb) * 0x10; //fixed
    out_buffer[1] = (char)((ulong)result_val / 3); //fixed
    return; //fixed
  }
  else if (mode != 0) {
    out_buffer[0] = (char)offset2; //fixed
    out_buffer[1] = (char)high_coord2; //fixed
    out_buffer[1] = (byte)(coord2 >> 8) & 0xf8; //fixed
    return; //fixed
  }
  else {
    out_buffer[0] = (char)base1; //fixed
    out_buffer[1] = (char)high_coord1; //fixed
  }
  out_buffer[1] = (char)base2; //fixed
}
