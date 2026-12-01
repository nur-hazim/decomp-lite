int
calculate_barycentric_coordinates(double *point_a, double *point_b, double *point_c, double *point_d, double *point_e,
                                  double *out_u, double *out_v, double *out_w)
{
  double v1_x, v1_y, v1_z;
  double v2_x, v2_y, v2_z;
  double v3_x, v3_y, v3_z;
  double cross_x, cross_y, cross_z;
  double det;
  double dot_product;
  double inv_det;

  v1_x = point_c[0];
  v1_y = point_c[1];
  v1_z = point_c[2];

  v2_x = point_e[0] - v1_x;
  v2_y = point_e[1] - v1_y;
  v2_z = point_e[2] - v1_z;

  v3_x = point_d[0] - v1_x;
  v3_y = point_d[1] - v1_y;
  v3_z = point_d[2] - v1_z;

  cross_x = v2_z * point_b[1] - v2_y * point_b[2];
  cross_y = point_b[2] * v2_x - v2_z * point_b[0];
  cross_z = point_b[0] * v2_y - point_b[1] * v2_x;

  det = v3_x * cross_x + v3_y * cross_y + v3_z * cross_z;

  double v4_x = point_a[0] - v1_x;
  double v4_y = point_a[1] - v1_y;
  double v4_z = point_a[2] - v1_z;

  if (det <= 0.0) { //fixed
    if (det < 0.0) { //fixed
      dot_product = cross_x * v4_x + cross_y * v4_y + cross_z * v4_z;
      *out_u = dot_product;
      if ((dot_product <= 0.0) && (det <= dot_product)) {
        double temp_x = v4_z * v3_y - v3_z * v4_y;
        double temp_y = v3_z * v4_x - v3_y * v4_z;
        double temp_z = v3_y * v4_z - v4_y * v3_z; //fixed
        double res_w = point_b[0] * temp_x + point_b[1] * temp_y + point_b[2] * temp_z;
        *out_w = res_w;
        if ((res_w <= 0.0) && (det <= res_w + *out_u)) {
          inv_det = 1.0 / det; //fixed
          *out_v = (v2_x * temp_x + v2_y * temp_y + v2_z * temp_z) * inv_det;
          *out_u = *out_u * inv_det;
          *out_w = *out_w * inv_det;
          return 1;
        }
      }
    }
  }
  else {
    dot_product = cross_x * v4_x + cross_y * v4_y + cross_z * v4_z;
    *out_u = dot_product;
    if ((0.0 <= dot_product) && (dot_product <= det)) {
      double temp_x = v3_z * v4_x - v3_y * v4_z;
      double temp_y = v4_z * v3_y - v3_z * v4_y;
      double temp_z = v3_y * v4_z - v4_y * v3_z; //fixed
      double res_w = point_b[0] * temp_x + point_b[1] * temp_y + point_b[2] * temp_z;
      *out_w = res_w;
      if ((0.0 <= res_w) && (res_w + *out_u <= det)) {
        inv_det = 1.0 / det; //fixed
        *out_v = (v2_x * temp_x + v2_y * temp_y + v2_z * temp_z) * inv_det;
        *out_u = *out_u * inv_det;
        *out_w = *out_w * inv_det;
        return 1;
      }
    }
  }
  return 0;
} //fixed
