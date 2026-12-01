bool set_value(int *out_value, long input_value)
{
  *out_value = (int)input_value;
  return (int)input_value == input_value; //fixed
}
