int
calculate_barycentric_coordinates(double *p1, double *p2, double *p3, double *p4, double *p5,
                                  double *out_u, double *out_v, double *out_w)
{
  double edge1_x, edge1_y, edge1_z;
  double edge2_x, edge2_y, edge2_z;
  double v1_x, v1_y, v1_z;
  double v2_x, v2_y, v2_z;
  double cross_x, cross_y, cross_z;
  double det;

  v1_x = p3[0];
  v1_y = p3[1];
  v1_z = p3[2];

  v2_x = p5[0];
  v2_y = p5[1];
  v2_z = p5[2];

  edge2_x = v2_x - v1_x;
  edge2_y = v2_y - v1_y;
  edge2_z = v2_z - v1_z;

  double p4_x = p4[0];
  double p4_y = p4[1];
  double p4_z = p4[2];

  double edge1_x_rel = p4_x - v1_x;
  double edge1_y_rel = p4_y - v1_y;
  double edge1_z_rel = p4_z - v1_z;

  cross_x = edge2_y * p2[1] - edge2_z * p2[2];
  cross_y = p2[2] * edge2_x - edge2_y * p2[0];
  cross_z = p2[0] * edge2_y - p2[1] * edge2_x;

  det = edge1_x_rel * cross_x + edge1_y_rel * cross_y + edge1_z_rel * cross_z;

  if (det <= 0.0) { //fixed
    if (det < 0.0) { //fixed
      double p1_x_rel = p1[0] - v1_x;
      double p1_y_rel = p1[1] - v1_y;
      double p1_z_rel = p1[2] - v1_z;
      double u = p1_x_rel * cross_x + p1_y_rel * cross_y + p1_z_rel * cross_z;
      *out_u = u;

      if ((u <= 0.0) && (det <= u)) {
        double v_cross_x = p1_z_rel * edge1_x_rel - edge1_z_rel * p1_x_rel;
        double v_cross_y = edge1_z_rel * p1_y_rel - edge1_y_rel * p1_z_rel;
        double v_cross_z = p1_x_rel * edge1_y_rel - edge1_x_rel * p1_y_rel;
        double v = p2[0] * v_cross_x + p2[1] * v_cross_y + p2[2] * v_cross_z;
        *out_v = v;

        if ((v <= 0.0) && (det <= v + *out_u)) {
          double inv_det = 1.0 / det; //fixed
          *out_w = (edge2_x * v_cross_x + edge2_y * v_cross_y + edge2_z * v_cross_z) * inv_det;
          *out_u = *out_u * inv_det;
          *out_v = *out_v * inv_det;
          return 1;
        }
      }
    }
  }
  else {
    double p1_x_rel = p1[0] - v1_x;
    double p1_y_rel = p1[1] - v1_y;
    double p1_z_rel = p1[2] - v1_z;
    double u = p1_x_rel * cross_x + p1_y_rel * cross_y + p1_z_rel * cross_z;
    *out_u = u;

    if ((0.0 <= u) && (u <= det)) {
      double v_cross_x = edge1_z_rel * p1_y_rel - edge1_y_rel * p1_z_rel;
      double v_cross_y = p1_z_rel * edge1_x_rel - edge1_z_rel * p1_x_rel;
      double v_cross_z = p1_x_rel * edge1_y_rel - p1_y_rel * edge1_x_rel;
      double v = p2[0] * v_cross_x + p2[1] * v_cross_y + p2[2] * v_cross_z;
      *out_v = v;

      if ((0.0 <= v) && (v + *out_u <= det)) {
        double inv_det = 1.0 / det; //fixed
        *out_w = (edge2_x * v_cross_x + edge2_y * v_cross_y + edge2_z * v_cross_z) * inv_det;
        *out_u = *out_u * inv_det;
        *out_v = *out_v * inv_det;
        return 1;
      }
    }
  }
  return 0;
} //fixed
