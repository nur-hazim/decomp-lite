undefined8
calculate_barycentric_coords(double *point_p, double *normal_vec, double *point_a, double *point_b, double *point_c,
            double *out_w, double *out_u, double *out_v)
{
  // Calculate vectors from point 3 to point 4
  double ab_x = point_b[0] - point_a[0];
  double ab_y = point_b[1] - point_a[1];
  double ab_z = point_b[2] - point_a[2];
  
  // Calculate vectors from point 3 to point 5
  double ac_x = point_c[0] - point_a[0];
  double ac_y = point_c[1] - point_a[1];
  double ac_z = point_c[2] - point_a[2];
  
  // Compute cross product of (Point5-Point3) and param_2 (likely a normal vector)
  double cross_ac_n_x = ac_z * normal_vec[1] - ac_y * normal_vec[2];
  double cross_ac_n_y = normal_vec[2] * ac_x - ac_z * normal_vec[0];
  double cross_ac_n_z = normal_vec[0] * ac_y - normal_vec[1] * ac_x;
  
  // Calculate scalar triple product (determinant) to find volume/orientation
  double det = ab_x * cross_ac_n_x + ab_y * cross_ac_n_y + ab_z * cross_ac_n_z;
  
  // Check if determinant is within a valid range (avoiding division by zero/collinearity)
  if ((det <= _DAT_00102000) || (DAT_00102008 <= det)) {
    double invDet = DAT_00102010 / det;
    
    // Calculate vector from point 3 to point 1
    double ap_x = point_p[0] - point_a[0];
    double ap_y = point_p[1] - point_a[1];
    double ap_z = point_p[2] - point_a[2];
    
    // Calculate first barycentric coordinate (u)
    double u = (cross_ac_n_z * ap_z + cross_ac_n_x * ap_x + cross_ac_n_y * ap_y) * invDet;
    *out_u = u;
    
    // Check if first coordinate is within [0, 1]
    if ((0.0 <= u) && (u <= DAT_00102010)) {
      // Compute cross product of (Point4-Point3) and (Point1-Point3)
      double cross_ab_ap_x = ab_z * ap_y - ab_y * ap_z;
      double cross_ab_ap_y = ap_z * ab_x - ab_z * ap_x;
      double cross_ab_ap_z = ab_y * ap_x - ab_x * ap_y;
      
      // Calculate second barycentric coordinate (v)
      double v = (cross_ab_ap_x * normal_vec[0] + cross_ab_ap_y * normal_vec[1] + cross_ab_ap_z * normal_vec[2]) * invDet;
      *out_v = v;
      
      // Check if second coordinate is within [0, 1] and sum of u+v <= 1
      if ((0.0 <= v) && (v + u <= DAT_00102010)) {
        // Calculate third barycentric coordinate (w)
        *out_w = (ac_x * cross_ab_ap_x + ac_y * cross_ab_ap_y + ac_z * cross_ab_ap_z) * invDet;
        return 1; // Point is inside the triangle/tetrahedron
      }
    }
  }
  return 0; // Point is outside
}
