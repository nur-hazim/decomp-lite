undefined8
is_point_in_triangle(double *point, double *normal, double *v3, double *v4, double *v5,
            double *bary_w, double *bary_u, double *bary_v)
{
  double edge43_x, edge43_y, edge43_z, edge53_x, edge53_y, edge53_z, cross_edge53_norm_x, cross_edge53_norm_y, cross_edge53_norm_z, det;
  double point_v3_x, point_v3_y, point_v3_z;

  /* Calculate vectors from vertex 3 to vertex 4 and vertex 3 to vertex 5 */
  edge43_x = *v4 - *v3;
  edge43_y = v4[1] - v3[1];
  edge43_z = v4[2] - v3[2];
  edge53_x = *v5 - *v3;
  edge53_y = v5[1] - v3[1];
  edge53_z = v5[2] - v3[2];

  /* Compute cross product of (param_5 - param_3) and param_2 */
  cross_edge53_norm_x = edge53_z * normal[1] - edge53_y * normal[2];
  cross_edge53_norm_y = edge53_x * normal[2] - edge53_z * *normal;
  cross_edge53_norm_z = edge53_y * *normal - edge53_x * normal[1];
  
  /* Calculate scalar triple product (determinant) for barycentric coordinates */
  det = cross_edge53_norm_z * edge43_z + edge43_x * cross_edge53_norm_x + cross_edge53_norm_y * edge43_y;

  /* Check if the determinant is within a valid range to avoid division by zero or collinearity */
  if ((det <= _DAT_00102000) || (DAT_00102008 <= det)) {
    double invDet = one_constant / det;
    
    /* Calculate vector from vertex 3 to point param_1 */
    point_v3_x = *point - *v3;
    point_v3_y = point[1] - v3[1];
    point_v3_z = point[2] - v3[2];
    
    /* Compute the first barycentric coordinate (u) */
    *bary_u = (cross_edge53_norm_z * point_v3_z + point_v3_x * cross_edge53_norm_x + cross_edge53_norm_y * point_v3_y) * invDet;

    /* Verify if the first coordinate is within the [0, 1] range */
    if (0.0 <= *bary_u && *bary_u <= one_constant) {
      /* Compute cross product of (param_4 - param_3) and (param_1 - param_3) */
      double crossX = edge43_z * point_v3_y - edge43_y * point_v3_z;
      double crossY = edge43_x * point_v3_z - edge43_z * point_v3_x;
      double crossZ = edge43_y * point_v3_x - edge43_x * point_v3_y;
      
      /* Compute the second barycentric coordinate (v) */
      *bary_v = (crossZ * normal[2] + *normal * crossX + crossY * normal[1]) * invDet;

      /* Verify if the second coordinate is valid and the sum (u+v) is <= 1 */
      if (0.0 <= *bary_v && (*bary_v + *bary_u <= one_constant)) {
        /* Compute the third barycentric coordinate (w) */
        *bary_w = (crossZ * edge53_z + edge53_x * crossX + crossY * edge53_y) * invDet;
        return 1; // Point is inside the triangle
      }
    }
  }
  return 0; // Point is outside the triangle
}
