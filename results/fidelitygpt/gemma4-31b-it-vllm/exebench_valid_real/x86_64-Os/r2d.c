void convert_to_time_format(double *total_seconds, double *remaining_seconds, int *hours, double *minutes, char *sign, int *seconds, double *milliseconds)
{
  double seconds_per_hour = 3600.0;
  double seconds_per_minute = 60.0;
  float current_val;
  int hour_int;
  double minute_val;
  
  current_val = (float)((*total_seconds / seconds_per_hour) / 1.0);
  while (seconds_per_minute < current_val) {
    current_val = current_val - seconds_per_minute;
  }
  
  hour_int = (int)current_val;
  *hours = hour_int;
  
  minute_val = (double)(current_val - (float)hour_int) * seconds_per_minute + 0.0;
  if (seconds_per_minute <= minute_val) {
    *minutes = minute_val - seconds_per_minute;
    *hours = hour_int + 1;
  }
  else {
    *minutes = minute_val;
  }
  
  if (*hours > 24) {
    *hours = *hours - 24;
  }
  
  if (*remaining_seconds >= 0.0) {
    *sign = '+'; //fixed
  }
  else {
    *sign = '-'; //fixed
    *remaining_seconds = -(*remaining_seconds); //fixed
  }
  
  double abs_seconds = *remaining_seconds;
  int sec_int = (int)(abs_seconds / 1.0);
  *seconds = sec_int;
  *milliseconds = (double)((float)(abs_seconds / 1.0) - (float)sec_int) * 1000.0; //fixed
} //fixed
