void rotate_elements(uint32_t *data)
{
  uint32_t last_element;
  
  last_element = data[15];
  memmove(&data[1], data, 15 * sizeof(uint32_t));
  data[0] = last_element;
} //fixed
