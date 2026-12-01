short get_value(float offset, long base_addr, float *current_pos)
{
  float pos_val;
  
  pos_val = *current_pos;
  offset = offset + pos_val;
  if (MAX_OFFSET <= offset) {
    offset = offset - MAX_OFFSET;
  }
  *current_pos = offset;
  return ((short *)base_addr)[(int)pos_val]; //fixed
}
