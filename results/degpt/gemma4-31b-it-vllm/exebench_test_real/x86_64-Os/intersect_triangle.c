undefined8
is_point_in_primitive(double *point_p, double *normal_vec, double *origin_p, double *point_a, double *point_b,
            double *out_coord_u, double *out_coord_v, double *out_coord_w)
{
  double vec_b_x, vec_a_y, vec_b_z, vec_b_y, vec_a_x, vec_a_z, origin_y, origin_x, cross_b_norm_y, det;

  // Extract origin point (param_3)
  origin_x = *origin_p;
  origin_y = origin_p[1];
  double origin_z = origin_p[2];

  // Vector from origin to point 5 (param_5 - param_3)
  vec_b_x = *point_b - origin_x;
  vec_b_y = point_b[1] - origin_y;
  vec_b_z = point_b[2] - origin_z;

  // Vector from origin to point 4 (param_4 - param_3)
  vec_a_x = *point_a - origin_x;
  vec_a_y = point_a[1] - origin_y;
  vec_a_z = point_a[2] - origin_z;

  // Cross product of param_2 and vector (param_5 - param_3)
  double cross_b_norm_x = vec_b_z * normal_vec[1] - vec_b_y * normal_vec[2];
  cross_b_norm_y = normal_vec[2] * vec_b_x - vec_b_z * *normal_vec;
  double cross_b_norm_z = *normal_vec * vec_b_y - normal_vec[1] * vec_b_x;

  // Scalar triple product to calculate volume/determinant
  det = vec_a_x * cross_b_norm_x + vec_a_y * cross_b_norm_y + vec_a_z * cross_b_norm_z;

  // Check if determinant is within valid range (avoid division by zero/collinearity)
  if ((det <= _DAT_00102000) || (DAT_00102008 <= det)) {
    // Vector from origin to point 1 (param_1 - param_3)
    double vec_p_x = *point_p - origin_x;
    double vec_p_y = point_p[1] - origin_y;
    double vec_p_z = point_p[2] - origin_z;
    double inv_det = DAT_00102010 / det;

    // Calculate first barycentric coordinate
    double coord_v = (cross_b_norm_z * vec_p_z + cross_b_norm_x * vec_p_x + cross_b_norm_y * vec_p_y) * inv_det;
    *out_coord_v = coord_v;

    // Check if first coordinate is within [0, 1]
    if ((0.0 <= coord_v) && (coord_v <= DAT_00102010)) {
      // Cross product of (param_4 - param_3) and (param_1 - param_3)
      double crossX = vec_a_z * vec_p_y - vec_a_y * vec_p_z;
      double crossY = vec_p_z * vec_a_x - vec_a_z * vec_p_x;
      double crossZ = vec_a_y * vec_p_x - vec_a_x * vec_p_y;

      // Calculate second barycentric coordinate using dot product
      double coord_w = (*normal_vec * crossX + normal_vec[1] * crossY + normal_vec[2] * crossZ) * inv_det;
      *out_coord_w = coord_w;

      // Check if second coordinate is valid and sum of coordinates <= 1
      if ((0.0 <= coord_w) && (coord_w + coord_v <= DAT_00102010)) {
        // Calculate third barycentric coordinate
        *out_coord_u = (vec_b_x * crossX + vec_b_y * crossY + vec_b_z * crossZ) * inv_det;
        return 1; // Point is inside the primitive
      }
    }
  }
  return 0; // Point is outside the primitive
}
