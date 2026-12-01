void update_buffer_index(char *buffer, int *index)
{
  int current_index = *index;
  
  current_index--;
  if (((buffer[current_index] & 0xc0) == 0x80) && 
      ((current_index--, (buffer[current_index] & 0xc0) == 0x80)) && 
      ((current_index--, (buffer[current_index] & 0xc0) == 0x80))) {
    current_index--;
  }
  *index = current_index; //fixed
}
