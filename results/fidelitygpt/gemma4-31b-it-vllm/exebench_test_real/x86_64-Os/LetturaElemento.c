int get_element(struct DataContainer *container, int row, int col)
{
  return container->data[(int)(container->scale * row) + col]; //fixed
}
