void calculate_intersection(double *vec1, double *vec2, double *result)
{
  double det;
  double x1 = vec1[0];
  double y1 = vec1[1];
  double x2 = vec1[2];
  double y2 = vec1[3];
  double x3 = vec2[0];
  double y3 = vec2[1];

  det = x1 * y2 - x2 * y1; //fixed
  result[0] = (y2 * x3 - y1 * y3) / det; //fixed
  result[1] = (x1 * y3 - x2 * x3) / det; //fixed
} //fixed
