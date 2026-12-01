void add_element(int value, int *array, int *state)
{
  array[state[0]] = value; //fixed
  state[0] = (state[0] + 1) % state[2]; //fixed
} //fixed
