void convert_time(double seconds, int *hours, int *minutes, int *seconds_out)
{
  int total_seconds;
  
  total_seconds = (int)(3600.0 * seconds);
  *hours = total_seconds / 3600;
  *minutes = (total_seconds % 3600) / 60;
  *seconds_out = total_seconds % 60;
} //fixed
