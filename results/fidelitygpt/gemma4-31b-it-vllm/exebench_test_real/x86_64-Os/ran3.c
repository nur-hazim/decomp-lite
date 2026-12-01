double generate_random_value(long *seed)
{
  long current_seed;
  long next_val;
  int index;
  int inner_index;
  long temp_val;
  
  current_seed = *seed;
  if ((current_seed < 0) || (is_initialized == 0)) {
    is_initialized = 1;
    next_val = (current_seed < 0) ? -current_seed : current_seed;
    
    global_state_val = (0x9a4ec86 - next_val) % 1000000000;
    index = 0x15;
    temp_val = 1;
    next_val = global_state_val;
    
    do {
      long current_val = temp_val;
      random_table[index % 0x37] = current_val; //fixed I1
      temp_val = next_val - current_val;
      if (temp_val < 0) {
        temp_val = temp_val + 1000000000;
      }
      index = index + 0x15;
      next_val = current_val;
    } while (index != 0x483);
    
    index = 4;
    do {
      inner_index = 0x1f;
      do {
        long val_a = random_table[0]; //fixed I1
        long val_b = random_table[(inner_index % 0x37) + 1]; //fixed I1
        long diff = val_a - val_b;
        if (diff < 0) {
          diff = diff + 1000000000;
        }
        random_table[0] = diff; //fixed I1
        inner_index = inner_index + 1;
      } while (inner_index != 0x56);
      index = index - 1;
    } while (index != 0);
    
    *seed = 1;
    table_ptr_a = 0;
    table_ptr_b = 0x1f;
  }
  
  if (table_ptr_a == 0x37) {
    table_ptr_a = 1;
  } else {
    table_ptr_a = table_ptr_a + 1;
  } //fixed I4
  
  if (table_ptr_b == 0x37) {
    table_ptr_b = 1;
  } else {
    table_ptr_b = table_ptr_b + 1;
  } //fixed I4
  
  long result_val = random_table[table_ptr_a] - random_table[table_ptr_b]; //fixed I1
  if (result_val < 0) {
    result_val = result_val + 1000000000;
  }
  
  double final_double = (double)result_val * scale_factor; //fixed I4
  random_table[table_ptr_a] = result_val; //fixed I1
  
  return final_double; //fixed I5
}
