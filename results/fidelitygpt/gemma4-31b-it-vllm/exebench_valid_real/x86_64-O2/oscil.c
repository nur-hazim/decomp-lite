short get_value(float offset, long base_address, float *current_pos)
{
  float pos = *current_pos;
  float new_pos = pos + offset;

  if (MAX_BOUNDARY <= new_pos) {
    new_pos = new_pos - MAX_BOUNDARY;
  }

  *current_pos = new_pos;
  return ((short *)base_address)[(int)pos]; //fixed
}
