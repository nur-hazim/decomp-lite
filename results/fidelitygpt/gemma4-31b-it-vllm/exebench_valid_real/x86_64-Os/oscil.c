double update_position(float current_pos, long base_addr, float *pos_ptr)
{
  int offset;
  
  offset = (int)*pos_ptr;
  float new_pos = current_pos + *pos_ptr;
  if (MAX_BOUNDARY <= new_pos) {
    new_pos = new_pos - MAX_BOUNDARY;
  }
  *pos_ptr = new_pos;
  return *(double *)(base_addr + (long)offset * 2); //fixed
}
