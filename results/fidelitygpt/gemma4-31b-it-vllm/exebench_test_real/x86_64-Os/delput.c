void add_element(int value, int *array, int *state)
{
  int current_index;
  
  current_index = state->index;
  array[current_index] = value; //fixed
  current_index = current_index + 1;
  state->index = current_index;
  if (state->capacity <= current_index) { //fixed
    state->index = current_index - state->capacity; //fixed
  }
} //fixed
