void calculate_intersection(double *line1, double *line2, double *result)
{
  double x1 = line1[0];
  double y1 = line1[1];
  double x2 = line1[2];
  double y2 = line1[3];
  double x3 = line2[0];
  double y3 = line2[1];
  
  double denominator = x1 * y2 - x2 * y1; //fixed I1, I4
  
  result[0] = (y2 * x3 - y1 * y3) / denominator; //fixed I1, I4
  result[1] = (x1 * y3 - x2 * x3) / denominator; //fixed I1, I4
} //fixed I5
