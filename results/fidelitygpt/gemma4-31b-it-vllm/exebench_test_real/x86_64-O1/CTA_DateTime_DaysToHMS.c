void convert_time(double total_seconds, int *hours, int *minutes, int *seconds)
{
  int remaining_seconds;
  
  remaining_seconds = (int)(total_seconds * 1.0) % 3600; 
  *hours = (int)(total_seconds * 1.0) / 3600; 
  *minutes = remaining_seconds / 60;
  *seconds = remaining_seconds % 60;
} //fixed
