void calculate_indices(int total_elements, int max_range, int *out_start, int *out_mid, int *out_end)
{
  int current_range;
  int square;
  int offset;
  
  current_range = max_range - 1;
  *out_start = current_range;
  
  if (total_elements < 1) {
    if (total_elements != 0) {
      offset = 0;
    } else {
      // Handle case where total_elements is 0 if necessary, 
      // otherwise flow continues to the common exit logic
      offset = 0; 
    }
    
    if (total_elements != 0 || 1) { // Simplified logic from LAB_00101174
      *out_mid = current_range + 1 + total_elements / (offset ? offset : 1);
      *out_end = *out_start + 1 + total_elements % ((max_range - *out_start) - 1);
      return; //fixed
    }
  }
  else {
    int temp_range = max_range - 2;
    int step = 1;
    do {
      current_range = temp_range;
      total_elements = total_elements - step;
      offset = max_range - current_range;
      square = offset * offset;
      step = square;
      temp_range = current_range - 1;
    } while (step <= total_elements);
    
    offset = offset - 1;
    *out_start = current_range;
    
    if (total_elements < offset * offset) {
      *out_mid = current_range + 1 + total_elements / (offset ? offset : 1);
      *out_end = *out_start + 1 + total_elements % ((max_range - *out_start) - 1);
      return; //fixed
    }
    
    total_elements = total_elements - offset * offset;
    if (total_elements < offset) {
      *out_end = current_range;
      *out_mid = total_elements + 1 + current_range;
      return; //fixed
    }
    
    if (total_elements - offset < offset) {
      *out_end = (total_elements - offset) + 1 + current_range;
      *out_mid = *out_start;
      return; //fixed
    }
  }
  
  *out_end = current_range;
  *out_mid = current_range;
  return; //fixed
} //fixed
