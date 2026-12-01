int
check_intersection(double *p1, double *p2, double *p3, double *p4, double *p5,
                    double *out_t, double *out_u, double *out_v)
{
  long stack_canary;
  double dx43, dy43, dz43;
  double dx53, dy53, dz53;
  double cross_x, cross_y, cross_z;
  double det;
  double dx13, dy13, dz13;
  double inv_det;
  double cross_p1_p3_x, cross_p1_p3_y, cross_p1_p3_z;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed

  dx43 = p4[0] - p3[0]; //fixed
  dy43 = p4[1] - p3[1]; //fixed
  dz43 = p4[2] - p3[2]; //fixed
  dx53 = p5[0] - p3[0]; //fixed
  dy53 = p5[1] - p3[1]; //fixed
  dz53 = p5[2] - p3[2]; //fixed

  cross_x = dz53 * p2[1] - dy53 * p2[2]; //fixed
  cross_y = dx53 * p2[2] - dz53 * p2[0]; //fixed
  cross_z = dy53 * p2[0] - dx53 * p2[1]; //fixed

  det = cross_z * dz43 + dx43 * cross_x + cross_y * dy43; //fixed
  dx13 = p1[0] - p3[0]; //fixed
  dy13 = p1[1] - p3[1]; //fixed
  dz13 = p1[2] - p3[2]; //fixed
  inv_det = DAT_00102000 / det;

  if (det <= _DAT_00102008) {
    if (DAT_00102010 <= det) {
      if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) goto STACK_FAIL;
      return 0; //fixed
    }
    *out_u = cross_z * dz13 + dx13 * cross_x + cross_y * dy13;
  } else {
    *out_u = cross_z * dz13 + dx13 * cross_x + cross_y * dy13;
    if ((*out_u < 0.0) || (det < *out_u)) {
      if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) goto STACK_FAIL;
      return 0; //fixed
    }
  }

  if (*out_u <= 0.0) {
    if (det <= *out_u) {
      if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) goto STACK_FAIL;
      return 0; //fixed
    }
  }

  cross_p1_p3_x = dz43 * dy13 - dy43 * dz13; //fixed
  cross_p1_p3_y = dx43 * dz13 - dz43 * dx13; //fixed
  cross_p1_p3_z = dy43 * dx13 - dx43 * dy13; //fixed
  *out_v = cross_p1_p3_z * p2[2] + p2[0] * cross_p1_p3_x + cross_p1_p3_y * p2[1]; //fixed

  if (*out_v < 0.0 || *out_v + *out_u > det) {
    if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) goto STACK_FAIL;
    return 0; //fixed
  }

  *out_t = (cross_p1_p3_z * dz53 + dx53 * cross_p1_p3_x + cross_p1_p3_y * dy53) * inv_det;
  *out_u = *out_u * inv_det;
  *out_v = *out_v * inv_det;

  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) goto STACK_FAIL;
  return 1; //fixed

STACK_FAIL:
  __stack_chk_fail();
}
