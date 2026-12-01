void rotate_right(undefined4 *data_buffer)
{
  // Store the last element (index 15) of the array/struct
  undefined4 last_element = data_buffer[0xf];
  
  // Shift elements from index 0-14 one position to the right (indices 1-15)
  memmove(data_buffer + 1, data_buffer, 0x3c);
  
  // Move the stored last element to the first position (index 0)
  *data_buffer = last_element;
}
