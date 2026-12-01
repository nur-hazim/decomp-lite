void convert_to_time(double total_seconds, int *hours, int *minutes, int *seconds) //fixed
{
  double seconds_val; //fixed
  int remaining_seconds; //fixed
  
  seconds_val = total_seconds * 1000.0; //fixed
  *hours = (int)seconds_val / 3600; //fixed
  remaining_seconds = (int)seconds_val % 3600; //fixed
  *minutes = remaining_seconds / 60; //fixed
  *seconds = remaining_seconds % 60; //fixed
} //fixed
