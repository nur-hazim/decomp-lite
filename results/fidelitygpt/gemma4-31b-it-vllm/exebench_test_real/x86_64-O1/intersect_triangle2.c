int
calculate_vector_projection(double *vec_a, double *vec_b, double *origin, double *p1, double *p2,
                            double *res_x, double *res_y, double *res_z)

{
  double v1_x, v1_y, v1_z;
  double v2_x, v2_y, v2_z;
  double v3_x, v3_y, v3_z;
  double cross_x, cross_y, cross_z;
  double dot_product;
  double scale;

  v1_x = p1[0] - origin[0]; //fixed
  v1_y = p1[1] - origin[1]; //fixed
  v1_z = p1[2] - origin[2]; //fixed

  v2_x = p2[0] - origin[0]; //fixed
  v2_y = p2[1] - origin[1]; //fixed
  v2_z = p2[2] - origin[2]; //fixed

  v3_x = vec_a[0] - origin[0]; //fixed
  v3_y = vec_a[1] - origin[1]; //fixed
  v3_z = vec_a[2] - origin[2]; //fixed

  cross_x = v2_y * vec_b[1] - v2_z * vec_b[2]; //fixed
  cross_y = vec_b[2] * v2_x - v2_z * vec_b[0]; //fixed
  cross_z = vec_b[0] * v2_y - vec_b[1] * v2_x; //fixed

  dot_product = v1_x * cross_x + v1_y * cross_y + v1_z * cross_z; //fixed

  if (dot_product <= -1e-9) { //fixed
    if (-1e-9 <= dot_product) { //fixed
      return 0;
    }
    double proj_val = cross_x * v3_x + cross_y * v3_y + cross_z * v3_z; //fixed
    *res_y = proj_val; //fixed
    if (0.0 < proj_val) {
      return 0;
    }
    if (proj_val < dot_product) {
      return 0;
    }
    double temp_x = v1_z * v3_y - v1_y * v3_z; //fixed
    double temp_y = v3_z * v1_x - v1_z * v3_x; //fixed
    double temp_z = v1_y * v3_x - v1_x * v3_y; //fixed
    double proj_perp = temp_x * vec_b[0] + temp_y * vec_b[1] + temp_z * vec_b[2]; //fixed
    *res_z = proj_perp;
    if (0.0 < proj_perp) {
      return 0;
    }
    if (proj_perp + *res_y < dot_product) {
      return 0;
    }
  }
  else {
    double proj_val = cross_x * v3_x + cross_y * v3_y + cross_z * v3_z; //fixed
    *res_y = proj_val;
    if (proj_val < 0.0) {
      return 0;
    }
    if (dot_product < proj_val) {
      return 0;
    }
    double temp_x = v1_z * v3_y - v1_y * v3_z; //fixed
    double temp_y = v3_z * v1_x - v1_z * v3_x; //fixed
    double temp_z = v1_y * v3_x - v1_x * v3_y; //fixed
    double proj_perp = temp_x * vec_b[0] + temp_y * vec_b[1] + temp_z * vec_b[2]; //fixed
    *res_z = proj_perp;
    if (proj_perp < 0.0) {
      return 0;
    }
    if (dot_product < proj_perp + *res_y) {
      return 0;
    }
  }

  scale = 1.0 / dot_product; //fixed
  *res_x = (v2_x * cross_x + v2_y * cross_y + v2_z * cross_z) * scale; //fixed
  *res_y = scale * (*res_y);
  *res_z = scale * (*res_z);
  return 1;
}
