void calculate_metrics(double factor, double value, double *product_result, double *difference_result)
{
  // Calculate product of param_1 and param_2 and store in param_3
  *product_result = factor * value;
  
  // Subtract global constant _DAT_00102000 from param_2 and store in param_4
  *difference_result = value - OFFSET_CONSTANT;
}
