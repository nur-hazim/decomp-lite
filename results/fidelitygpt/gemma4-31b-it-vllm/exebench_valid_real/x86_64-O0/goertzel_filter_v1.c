void update_structure_values(struct data_struct *data, short val1, short val2)
{
  short temp = data->field2;
  data->field2 = data->field1;
  data->field1 = (val1 >> 7) + ((short)((long)val2 * (long)data->field1 >> 14) - temp);
} //fixed
