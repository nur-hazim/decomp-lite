void add_element(int value, int *array, int *index_ptr)
{
  array[*index_ptr] = value; //fixed
  *index_ptr = *index_ptr + 1;
  if (index_ptr[2] <= *index_ptr) {
    *index_ptr = *index_ptr - index_ptr[2];
  }
} //fixed
