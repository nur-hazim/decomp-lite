void find_first_nonzero(long array_base, int max_index, int *current_index)
{
  /* Iterate through the array until the index exceeds the limit or a non-zero element is found */
  while (*current_index <= max_index && *(int *)(array_base + (long)(*current_index) * 4) == 0) {
    /* Increment the index pointer to move to the next element */
    (*current_index)++;
  }
}
