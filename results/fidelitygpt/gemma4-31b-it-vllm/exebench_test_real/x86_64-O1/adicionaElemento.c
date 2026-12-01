bool update_element(struct data_container *container, int value, int *metadata)
{
  int count;

  count = *metadata;
  if (count < 20) {
    container->elements[metadata[1]] = value; //fixed
  }
  return count < 20;
} //fixed
