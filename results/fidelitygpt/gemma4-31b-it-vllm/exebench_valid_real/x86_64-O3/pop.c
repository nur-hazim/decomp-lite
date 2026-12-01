ulong get_buffer_byte(char *buffer, uint *index)
{
  uint currentIndex;
  ulong result;
  
  currentIndex = *index;
  result = 0xffffffff;
  if (currentIndex < 100) {
    result = (ulong)buffer[currentIndex]; //fixed
    *index = currentIndex - 1;
  }
  return result;
}
