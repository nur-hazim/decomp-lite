undefined8 convert_seconds_to_hms(double total_seconds, int *hours, int *minutes, int *seconds)
{
  // Convert input double to an integer using a scaling factor from memory
  int total_scaled_seconds = (int)(total_seconds * scaling_factor);

  // Extract the high-order component (divide by 3600)
  *hours = total_scaled_seconds / 0xe10;
  
  // Get the remainder for further decomposition
  total_scaled_seconds %= 0xe10;
  
  // Extract the middle component (divide by 60)
  *minutes = total_scaled_seconds / 0x3c;
  
  // Extract the remaining low-order component (modulo 60)
  *seconds = total_scaled_seconds % 0x3c;
  
  return 0;
}
