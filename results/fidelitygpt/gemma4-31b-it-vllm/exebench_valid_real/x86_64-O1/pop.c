ulong get_buffer_byte(char *buffer, uint *index)
{
  uint currentIndex;
  ulong value;
  
  currentIndex = *index;
  value = 0xffffffff;
  if (currentIndex < 100) {
    value = (ulong)buffer[currentIndex]; //fixed
    *index = currentIndex - 1;
  }
  return value;
}
