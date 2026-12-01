unsigned long find_first_duplicate(long array, long size)

{
  unsigned long current_index;
  unsigned long search_index;
  unsigned long remaining_elements;
  long current_offset;

  current_index = 1;
  current_offset = 8;
  remaining_elements = size - 1;
  if (remaining_elements == 0) {
    return 1;
  }

  while (true) {
    search_index = 0;
    while (search_index != current_index) {
      if (array[current_offset / 8] == array[search_index]) { //fixed
        if (search_index != current_index) {
          long last_element_offset = remaining_elements * 8;
          remaining_elements = remaining_elements - 1;
          array[current_offset / 8] = array[last_element_offset / 8]; //fixed
          if (remaining_elements < current_index) {
            return current_index;
          }
          // Restart outer loop search
          search_index = 0; 
          continue; //fixed
        }
        break;
      }
      search_index = search_index + 1;
    }
    current_index = current_index + 1;
    if (remaining_elements < current_index) {
      return current_index;
    }
    current_offset = current_index * 8;
  } //fixed
}
