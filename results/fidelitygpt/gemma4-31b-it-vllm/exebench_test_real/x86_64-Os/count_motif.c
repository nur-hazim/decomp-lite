void count_elements(int *data_array, int max_index, int start_index, int threshold_low, int threshold_high, int *results)
{
  int current_value;
  int current_index;
  long count_low = 0;
  int count_high = 0;
  
  current_index = start_index;
  current_value = data_array[current_index]; //fixed I1
  
  while (current_value < threshold_high) {
    if (current_value < threshold_low) {
      count_low++;
    }
    else {
      count_high++;
    }
    
    current_index++;
    if (current_index <= max_index) {
      current_value = data_array[current_index]; //fixed I1
    }
    else {
      break;
    }
  }
  
  results[0] = count_high; //fixed I1
  results[1] = (int)count_low; //fixed I1
} //fixed I5
