ulong get_buffer_byte(long buffer, uint *index, undefined8 seed)
{
  uint current_index;
  ulong result;
  
  current_index = *index;
  result = (ulong)seed; //fixed
  if (current_index < 100) {
    result = (ulong)buffer[current_index]; //fixed
    *index = current_index - 1;
  }
  return result & 0xffffffff;
} //fixed
