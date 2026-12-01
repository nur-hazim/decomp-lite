void find_min_indices(int *numbers, int *min_indices) //fixed
{
  int min_val;
  int i;
  
  min_val = numbers[0];
  for (i = 1; i < 4; i++) {
    if (numbers[i] < min_val) {
      min_val = numbers[i];
      min_indices[0] = 0; //fixed
      min_indices[1] = 0; //fixed
      min_indices[2] = 0; //fixed
      min_indices[3] = 0; //fixed
      min_indices[i] = 1; //fixed
    }
    else if (min_val == numbers[i]) {
      min_indices[i] = 1; //fixed
    }
  }
} //fixed
