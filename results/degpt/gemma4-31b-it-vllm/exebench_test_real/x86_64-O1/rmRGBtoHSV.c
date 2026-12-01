void calculate_normalized_metrics(float val1, float val2, float val3, float *out_coeff, float *out_ratio, float *out_max)
{
  double coeff_raw, range_ratio, min_val, max_val, weighted_diff;

  /* Determine the maximum (dVar4) and minimum (dVar3) among param_1, param_2, and param_3 */
  if (val2 < val1) {
    max_val = (val1 <= val3) ? (double)val3 : (double)val1;
    min_val = (double)val2;
  } else {
    max_val = (val2 <= val3) ? (double)val3 : (double)val2;
    min_val = (val1 < val2) ? (double)val1 : (double)val2;
  }

  /* Ensure dVar3 does not exceed param_3 */
  if ((double)val3 <= min_val) {
    min_val = (double)val3;
  }

  /* Handle division by zero case for the maximum value */
  if (max_val == 0.0) {
    coeff_raw = 0.0;
    range_ratio = 0.0;
  } else {
    /* Calculate normalized difference ratio */
    double diff = max_val - min_val;
    range_ratio = diff / max_val;
    coeff_raw = 0.0;

    if (range_ratio != 0.0) {
      /* Calculate relative weights/distances for each input parameter */
      double v1 = (max_val - (double)val2) / diff;
      double v3 = (max_val - (double)val1) / diff;
      double v2 = (max_val - (double)val3) / diff;

      /* Determine a specific coefficient based on which parameter was the maximum */
      if ((double)val1 == max_val) {
        weighted_diff = v2 - v1;
      } else if ((double)val2 == max_val) {
        weighted_diff = (v3 + _DAT_00102000) - v2;
      } else if ((double)val3 == max_val) {
        weighted_diff = (v1 + _DAT_00102008) - v3;
      }

      /* Scale the result and wrap the value to a positive range */
      coeff_raw = weighted_diff * _DAT_00102010;
      if (coeff_raw < 0.0) {
        coeff_raw += _DAT_00102018;
      }
    }
  }

  /* Output the calculated normalized values to the provided pointers */
  *out_coeff = (float)(coeff_raw / _DAT_00102018); // Normalized coefficient
  *out_ratio = (float)range_ratio;                   // Normalized range ratio
  *out_max = (float)max_val;                   // Maximum value found
}
