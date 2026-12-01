void update_values(int *counter, float *value, char *status)
{
  *value = VALUE_OFFSET + *value;
  *counter = *counter + 1;
  *status = *status + 4;
} //fixed
