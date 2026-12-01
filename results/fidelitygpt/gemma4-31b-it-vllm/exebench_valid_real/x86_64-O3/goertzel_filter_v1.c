void update_value(struct data_struct *data, short val1, short val2)
{
  data->field1 = (int)data->field1 << 16 | (uint16_t)((val1 >> 7) - data->field2) + ((int)((long)data->field1 * (long)val2 >> 14) & 0xffff); //fixed
} //fixed
