void find_max_indices(int *numbers, int *max_indices) //fixed
{
  int max_val;
  int i;
  
  max_val = numbers[0];
  for (i = 1; i < 4; i++) {
    if (max_val < numbers[i]) {
      max_val = numbers[i];
      max_indices[0] = 0; //fixed
      max_indices[1] = 0; //fixed
      max_indices[2] = 0; //fixed
      max_indices[3] = 0; //fixed
      max_indices[i] = 1; //fixed
    }
    else if (max_val == numbers[i]) {
      max_indices[i] = 1; //fixed
    }
  }
} //fixed
