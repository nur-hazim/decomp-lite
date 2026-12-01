void increment_values(int *counter, float *value, char *flag)
{
  *counter = *counter + 1;
  *value = 0.0f + *value; //fixed
  *flag = *flag + 4; //fixed
} //fixed
