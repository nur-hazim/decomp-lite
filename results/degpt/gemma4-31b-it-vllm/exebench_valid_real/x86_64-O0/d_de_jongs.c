void initialize_config(undefined4 *config_ptr)
{
  /* Assign the value of DAT_00102000 to the first element of the pointer */
  *config_ptr = DEFAULT_VAL_1;
  
  /* Assign the value of DAT_00102004 to the second element of the pointer */
  config_ptr[1] = DEFAULT_VAL_2;
}
