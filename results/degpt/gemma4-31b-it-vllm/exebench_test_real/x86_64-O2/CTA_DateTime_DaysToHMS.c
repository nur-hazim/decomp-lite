undefined8 convert_seconds_to_hms(double total_seconds, int *hours, int *minutes, int *seconds)
{
  // Convert input double to an integer using a scaling factor from memory
  int total_seconds_int = (int)(total_seconds * scaling_factor);

  // Extract the high-order component (quotient of 3600)
  *hours = total_seconds_int / 0xe10;
  
  // Get the remainder for further decomposition
  total_seconds_int %= 0xe10;
  
  // Extract the middle component (quotient of 60)
  *minutes = total_seconds_int / 0x3c;
  
  // Extract the low-order component (remainder of 60)
  *seconds = total_seconds_int % 0x3c;
  
  return 0;
}
