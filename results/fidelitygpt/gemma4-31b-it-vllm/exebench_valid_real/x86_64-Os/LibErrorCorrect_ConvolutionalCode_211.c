int update_status(unsigned int new_value, unsigned int *status_pair)
{
  unsigned int old_value;
  
  status_pair[0] = new_value;
  old_value = DAT_0010400c ^ new_value;
  DAT_0010400c = new_value;
  status_pair[1] = old_value; //fixed
  return 0; //fixed
}
