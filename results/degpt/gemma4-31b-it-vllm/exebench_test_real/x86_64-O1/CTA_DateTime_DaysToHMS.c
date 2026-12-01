undefined8 convert_to_hms(double input_time, int *hours, int *minutes, int *seconds)
{
  // Convert input double to total seconds (assuming _DAT_00102000 is a conversion factor)
  int total_seconds = (int)(input_time * seconds_per_unit);
  
  // Calculate hours (3600 seconds per hour)
  *hours = total_seconds / 0xe10;
  
  // Calculate remaining seconds after extracting hours
  int remaining = total_seconds % 0xe10;
  
  // Calculate minutes (60 seconds per minute)
  *minutes = remaining / 0x3c;
  
  // Calculate remaining seconds
  *seconds = remaining % 0x3c;
  
  return 0;
}
