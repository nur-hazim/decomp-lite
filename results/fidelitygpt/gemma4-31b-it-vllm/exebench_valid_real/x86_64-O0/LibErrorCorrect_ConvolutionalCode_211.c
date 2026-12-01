int update_status(unsigned int value, unsigned int *status_array)
{
  status_array[0] = value;
  status_array[1] = global_key ^ value;
  global_key = value;
  return 0; //fixed
}
