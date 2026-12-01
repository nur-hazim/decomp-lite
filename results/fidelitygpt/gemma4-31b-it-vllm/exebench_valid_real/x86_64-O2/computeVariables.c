void calculate_coordinates(double input_value, void *unused1, void *unused2, double *output_coords)
{
  double y_coord;
  
  y_coord = (input_value * 2.0) * Y_SCALE_FACTOR;
  output_coords[0] = input_value * X_SCALE_FACTOR;
  output_coords[1] = y_coord;
} //fixed
