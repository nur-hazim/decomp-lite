void calculate_scaled_values(double *input_vec, double *output_vec) //fixed
{
  double scale_factor;
  
  scale_factor = 1.0; //fixed
  output_vec[0] = input_vec[1]; //fixed
  output_vec[1] = input_vec[0] * scale_factor * scale_factor; //fixed
} //fixed
