void update_values(int *counter, float *value, char *status)
{
  *counter = *counter + 1;
  *value = *value + 0.0f; // Assuming DAT_00102000 is a constant 0.0 or a specific offset
  *status = *status + 4; //fixed
} //fixed
