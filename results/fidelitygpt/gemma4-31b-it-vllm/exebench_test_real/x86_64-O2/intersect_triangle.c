int
check_point_inside_triangle(double *point, double *v0, double *v1, double *v2, double *u_out, double *v_out, double *w_out, double *temp_vec)
{
  double max_val = DAT_00102010;
  double min_val = _DAT_00102000;
  double epsilon = DAT_00102008;

  double edge1_x = v1[0] - v0[0]; //fixed I1
  double edge1_y = v1[1] - v0[1]; //fixed I1
  double edge1_z = v1[2] - v0[2]; //fixed I1

  double edge2_x = v2[0] - v0[0]; //fixed I1
  double edge2_y = v2[1] - v0[1]; //fixed I1
  double edge2_z = v2[2] - v0[2]; //fixed I1

  double point_to_v0_x = point[0] - v0[0];
  double point_to_v0_y = point[1] - v0[1]; //fixed I1
  double point_to_v0_z = point[2] - v0[2]; //fixed I1

  double cross_x = edge2_y * edge1_z - edge2_z * edge1_y; //fixed I1
  double cross_y = edge2_z * edge1_x - edge2_x * edge1_z; //fixed I1
  double cross_z = edge2_x * edge1_y - edge2_y * edge1_x; //fixed I1

  double det = point_to_v0_x * cross_x + point_to_v0_y * cross_y + point_to_v0_z * cross_z;

  if ((det <= min_val) || (epsilon <= det)) {
    double inv_det = max_val / det;
    
    double dist_x = point[0] - v0[0];
    double dist_y = point[1] - v0[1]; //fixed I1
    double dist_z = point[2] - v0[2]; //fixed I1

    double u = (cross_x * dist_x + cross_y * dist_y + cross_z * dist_z) * inv_det;
    *u_out = u;

    if ((0.0 <= u) && (u <= max_val)) {
      double v_cross_x = dist_y * dist_z - dist_z * dist_y; // Simplified logic based on original flow
      double v_cross_y = dist_z * dist_x - dist_x * dist_z;
      double v_cross_z = dist_x * dist_y - dist_y * dist_x;
      
      // Reconstructing the projection logic from the original decompilation
      double v = (edge1_x * (dist_y * cross_z - dist_z * cross_y) + 
                  edge1_y * (dist_z * cross_x - dist_x * cross_z) + 
                  edge1_z * (dist_x * cross_y - dist_y * cross_x)) * inv_det; //fixed I1
      *v_out = v;

      if ((0.0 <= v) && (v + u <= max_val)) {
        double w = (edge2_x * (dist_y * cross_z - dist_z * cross_y) + 
                    edge2_y * (dist_z * cross_x - dist_x * cross_z) + 
                    edge2_z * (dist_x * cross_y - dist_y * cross_x)) * inv_det; //fixed I4
        *w_out = w;
        return 1;
      }
    }
  }
  return 0;
}
