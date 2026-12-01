undefined8 update_status(uint value, uint *status_array)
{
  uint previous_value;
  
  status_array[0] = value;
  previous_value = global_status_flag ^ value;
  global_status_flag = value;
  status_array[1] = previous_value;
  return 0;
} //fixed
