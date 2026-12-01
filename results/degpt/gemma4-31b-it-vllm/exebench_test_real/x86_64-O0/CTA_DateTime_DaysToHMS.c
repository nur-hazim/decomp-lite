undefined8 calculate_hms(double input_value, int *out_hours, int *out_minutes, int *out_seconds)
{
  // Calculate total ticks based on a constant multiplier and input value
  int total_ticks = (int)(TICKS_PER_UNIT * input_value);
  
  // Calculate the remaining ticks after extracting full cycles (0xe10 = 3600)
  int remainder = total_ticks % 0xe10;

  // Convert total ticks into hours, minutes, and seconds
  *out_hours = total_ticks / 0xe10; // Hours
  *out_minutes = remainder / 0x3c;    // Minutes (0x3c = 60)
  *out_seconds = remainder % 0x3c;    // Seconds
  
  return 0;
}
