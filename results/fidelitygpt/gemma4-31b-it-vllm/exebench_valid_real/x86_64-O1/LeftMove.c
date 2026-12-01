void shift_elements(uint32_t *data)
{
  uint32_t last_element;
  int i;
  
  last_element = data[15];
  for (i = 14; i >= 0; i--) {
    data[i + 1] = data[i];
  }
  data[0] = last_element;
} //fixed
