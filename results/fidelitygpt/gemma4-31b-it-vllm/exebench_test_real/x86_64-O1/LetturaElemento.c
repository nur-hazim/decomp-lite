int get_element(struct DataContainer *container, int row, int col)
{
  return container->data[container->row_size * row + col]; //fixed
}
