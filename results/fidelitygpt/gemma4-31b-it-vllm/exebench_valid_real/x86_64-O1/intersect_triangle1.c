int
check_intersection(double *p_origin, double *p_dir, double *p_start, double *p_end, double *p_point,
                    double *p_out_t, double *p_out_u, double *p_out_v)

{
  double v_start_to_end_x, v_start_to_end_y, v_start_to_end_z;
  double v_start_to_point_x, v_start_to_point_y, v_start_to_point_z;
  double v_start_to_origin_x, v_start_to_origin_y, v_start_to_origin_z;
  double cross_x, cross_y, cross_z;
  double det;
  double t, u, v;

  v_start_to_end_x = p_end[0] - p_start[0]; //fixed
  v_start_to_end_y = p_end[1] - p_start[1]; //fixed
  v_start_to_end_z = p_end[2] - p_start[2]; //fixed

  v_start_to_point_x = p_point[0] - p_start[0]; //fixed
  v_start_to_point_y = p_point[1] - p_start[1]; //fixed
  v_start_to_point_z = p_point[2] - p_start[2]; //fixed

  cross_x = v_start_to_point_y * p_dir[1] - v_start_to_point_z * p_dir[2]; //fixed
  cross_y = p_dir[2] * v_start_to_point_x - v_start_to_point_z * p_dir[0]; //fixed
  cross_z = p_dir[0] * v_start_to_point_y - p_dir[1] * v_start_to_point_x; //fixed

  det = v_start_to_end_x * cross_x + v_start_to_end_y * cross_y + v_start_to_end_z * cross_z; //fixed

  if (det <= -1e-6) { //fixed
    if (-1e-6 <= det) { //fixed
      return 0;
    }
    v_start_to_origin_x = p_origin[0] - p_start[0]; //fixed
    v_start_to_origin_y = p_origin[1] - p_start[1]; //fixed
    v_start_to_origin_z = p_origin[2] - p_start[2]; //fixed
    t = v_start_to_origin_x * cross_x + v_start_to_origin_y * cross_y + v_start_to_origin_z * cross_z; //fixed
    *p_out_t = t;
    if (0.0 < t) {
      return 0;
    }
    if (t < det) {
      return 0;
    }
    u = v_start_to_end_z * v_start_to_origin_y - v_start_to_end_y * v_start_to_origin_z; //fixed
    v = v_start_to_origin_z * v_start_to_end_x - v_start_to_end_z * v_start_to_origin_x; //fixed
    t = v_start_to_end_y * v_start_to_origin_x - v_start_to_end_x * v_start_to_origin_y; //fixed
    
    double res_v = u * p_dir[0] + v * p_dir[1] + t * p_dir[2]; //fixed
    *p_out_u = res_v;
    if (0.0 < res_v) {
      return 0;
    }
    if (res_v + *p_out_t < det) {
      return 0;
    }
  }
  else {
    v_start_to_origin_x = p_origin[0] - p_start[0]; //fixed
    v_start_to_origin_y = p_origin[1] - p_start[1]; //fixed
    v_start_to_origin_z = p_origin[2] - p_start[2]; //fixed
    t = v_start_to_origin_x * cross_x + v_start_to_origin_y * cross_y + v_start_to_origin_z * cross_z; //fixed
    *p_out_t = t;
    if (t < 0.0) {
      return 0;
    }
    if (det < t) {
      return 0;
    }
    u = v_start_to_end_z * v_start_to_origin_y - v_start_to_end_y * v_start_to_origin_z; //fixed
    v = v_start_to_origin_z * v_start_to_end_x - v_start_to_end_z * v_start_to_origin_x; //fixed
    t = v_start_to_end_y * v_start_to_origin_x - v_start_to_end_x * v_start_to_origin_y; //fixed
    
    double res_v = u * p_dir[0] + v * p_dir[1] + t * p_dir[2]; //fixed
    *p_out_u = res_v;
    if (res_v < 0.0) {
      return 0;
    }
    if (det < res_v + *p_out_t) {
      return 0;
    }
  }
  
  double inv_det = 1.0 / det; //fixed
  *p_out_v = (v_start_to_point_x * u + v_start_to_point_y * v + v_start_to_point_z * t) * inv_det; //fixed
  *p_out_t = inv_det * (*p_out_t);
  *p_out_u = inv_det * (*p_out_u);
  return 1;
}
