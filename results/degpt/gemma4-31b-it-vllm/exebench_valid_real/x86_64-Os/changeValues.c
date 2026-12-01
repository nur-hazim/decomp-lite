void update_values(int *int_ptr, float *float_ptr, char *char_ptr)
{
  *int_ptr += 1;              // Increment integer value by 1
  *float_ptr += FLOAT_CONSTANT;   // Add constant value from memory to float
  *char_ptr += 4;              // Increment character/byte value by 4
}
