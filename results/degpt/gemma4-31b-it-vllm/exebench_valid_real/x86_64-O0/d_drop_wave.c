void initialize_data(undefined4 *data_buffer)
{
  /* Assign the value of DAT_00102000 to the first element of the pointer */
  *data_buffer = INITIAL_VALUE_1;
  
  /* Assign the value of DAT_00102004 to the second element of the pointer */
  data_buffer[1] = INITIAL_VALUE_2;
}
