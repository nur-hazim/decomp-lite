undefined8
calculate_barycentric_coords(double *point_p, double *normal_n, double *vertex_a, double *vertex_b, double *vertex_c,
            double *out_u, double *out_v, double *out_w)
{
  double vec_pa_x, cross_ba_pa_x, vec_ba_y, det, vec_ca_x, vec_ca_y, vec_ca_z, cross_ca_n_x, cross_ca_n_z, cross_ca_n_y, vec_pa_z, vec_pa_y, vec_ba_x, vec_ba_z;
  bool is_inside;

  // Calculate vector from param_3 to param_5
  vec_ca_x = *vertex_c - *vertex_a;
  vec_ca_y = vertex_c[1] - vertex_a[1];
  vec_ca_z = vertex_c[2] - vertex_a[2];

  // Calculate vector from param_3 to param_4
  vec_ba_x = *vertex_b - *vertex_a;
  vec_ba_y = vertex_b[1] - vertex_a[1];
  vec_ba_z = vertex_b[2] - vertex_a[2];

  // Compute cross product of (param_5 - param_3) and param_2 (Normal vector)
  cross_ca_n_x = vec_ca_z * normal_n[1] - vec_ca_y * normal_n[2];
  cross_ca_n_y = normal_n[2] * vec_ca_x - vec_ca_z * *normal_n;
  cross_ca_n_z = *normal_n * vec_ca_y - normal_n[1] * vec_ca_x;

  // Calculate scalar triple product (Volume/Determinant)
  det = vec_ba_x * cross_ca_n_x + vec_ba_y * cross_ca_n_y + vec_ba_z * cross_ca_n_z;

  // Calculate vector from param_3 to param_1
  vec_pa_x = *point_p - *vertex_a;
  vec_pa_y = point_p[1] - vertex_a[1];
  vec_pa_z = point_p[2] - vertex_a[2];

  // Compute cross product of (param_4 - param_3) and (param_1 - param_3)
  cross_ba_pa_x = vec_ba_z * vec_pa_y - vec_ba_y * vec_pa_z;
  vec_ba_z = vec_ba_x * vec_pa_z - vec_ba_z * vec_pa_x;
  vec_ba_y = vec_ba_y * vec_pa_x - vec_ba_x * vec_pa_y;

  // Barycentric coordinate calculation and boundary checks
  if (det <= _DAT_00102000) {
    if (DAT_00102010 <= det) return 0;
    
    // Project param_1 onto the plane normal
    vec_pa_y = vec_pa_x * cross_ca_n_x + cross_ca_n_y * vec_pa_y + cross_ca_n_z * vec_pa_z;
    *out_v = vec_pa_y;
    if (0.0 < vec_pa_y || vec_pa_y < det) return 0;
    
    // Project param_2 onto the cross product vector
    vec_pa_y = *normal_n * cross_ba_pa_x + normal_n[1] * vec_ba_z + normal_n[2] * vec_ba_y;
    *out_w = vec_pa_y;
    if (0.0 < vec_pa_y) return 0;
    
    is_inside = det < (vec_pa_y + *out_v);
    vec_pa_y += *out_v;
  } else {
    vec_pa_y = vec_pa_x * cross_ca_n_x + vec_pa_y * cross_ca_n_y + vec_pa_z * cross_ca_n_z;
    *out_v = vec_pa_y;
    if (vec_pa_y < 0.0 || det < vec_pa_y) return 0;
    
    vec_pa_y = *normal_n * cross_ba_pa_x + normal_n[1] * vec_ba_z + normal_n[2] * vec_ba_y;
    *out_w = vec_pa_y;
    if (vec_pa_y < 0.0) return 0;
    
    is_inside = (vec_pa_y + *out_v) < det;
    vec_pa_y += *out_v;
  }

  // Final intersection/containment validation
  if (!is_inside && vec_pa_y != det) return 0;

  // Normalize results by the determinant (dVar5)
  det = DAT_00102008 / det;
  *out_u = (cross_ba_pa_x * vec_ca_x + vec_ba_z * vec_ca_y + vec_ba_y * vec_ca_z) * det;
  *out_v *= det;
  *out_w *= det;
  
  return 1;
}
