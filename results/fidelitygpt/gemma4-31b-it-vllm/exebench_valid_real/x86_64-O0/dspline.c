uint64_t calculate_spline(double start_val, double end_val, double *x_coords, double *y_coords, int n_points, int start_type, int end_type, double *results)
{
  uint64_t status;
  long stack_canary;
  double temp_slope;
  double temp_denom;
  double local_buffer[2001];
  int i;
  double start_slope;
  double end_slope;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed I1
  if (n_points < 2001) {
    if (start_type == 2) {
      results[0] = 0.0;
      local_buffer[0] = start_val;
    }
    else {
      if (start_type != 1) {
        status = 2;
        goto ERROR_EXIT; //fixed I3
      }
      results[0] = DAT_00102000; //fixed I2
      local_buffer[0] = ((y_coords[1] - y_coords[0]) / (x_coords[1] - x_coords[0]) - start_val) * (DAT_00102008 / (x_coords[1] - x_coords[0])); //fixed I2
    }

    for (i = 2; i <= n_points - 1; i++) {
      temp_slope = (x_coords[i - 1] - x_coords[i - 2]) / (x_coords[i] - x_coords[i - 2]);
      temp_denom = DAT_00102010 + results[i - 2] * temp_slope; //fixed I1
      results[i - 1] = (temp_slope - DAT_00102018) / temp_denom; //fixed I1
      local_buffer[i - 1] = ((DAT_00102020 * ((y_coords[i] - y_coords[i - 1]) / (x_coords[i] - x_coords[i - 1]) - (y_coords[i - 1] - y_coords[i - 2]) / (x_coords[i - 1] - x_coords[i - 2]))) / (x_coords[i] - x_coords[i - 2]) - local_buffer[i - 2] * temp_slope) / temp_denom; //fixed I4
    }

    if (end_type == 2) {
      start_slope = 0.0;
      end_slope = end_val;
    }
    else {
      if (end_type != 1) {
        status = 3;
        goto ERROR_EXIT; //fixed I3
      }
      start_slope = DAT_00102028; //fixed I2
      end_slope = (end_val - (y_coords[n_points - 1] - y_coords[n_points - 2]) / (x_coords[n_points - 1] - x_coords[n_points - 2])) * (DAT_00102008 / (x_coords[n_points - 1] - x_coords[n_points - 2])); //fixed I1
    }

    results[n_points - 1] = (end_slope - local_buffer[n_points - 2] * start_slope) / (DAT_00102018 + results[n_points - 2] * start_slope); //fixed I1

    for (i = n_points - 1; i > 0; i--) { //fixed I3
      results[i - 1] = local_buffer[n_points - 2] + results[i - 1] * results[i]; //fixed I1
    }
    status = 0;
  }
  else {
    status = 1;
  }

ERROR_EXIT:
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) { //fixed I6
    __stack_chk_fail(); //fixed I6
  }
  return status;
}
