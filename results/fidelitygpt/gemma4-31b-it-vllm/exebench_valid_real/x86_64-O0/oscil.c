short get_value_from_buffer(float offset, long buffer, float *current_pos)
{
  float initial_pos;
  
  initial_pos = *current_pos;
  *current_pos = *current_pos + offset;
  if (MAX_BOUNDARY <= *current_pos) {
    *current_pos = *current_pos - MAX_BOUNDARY;
  }
  return ((short *)buffer)[(int)initial_pos]; //fixed
}
