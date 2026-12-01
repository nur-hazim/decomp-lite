void update_coordinates(double scale_x, double scale_y, double *x, double *y)
{
  double temp_x;
  double temp_y;
  
  temp_x = *x;
  temp_y = *y;
  *y = (*y * scale_x) + (temp_x * scale_y); //fixed
  *x = (temp_y * scale_y) + (temp_x * scale_x); //fixed
} //fixed
