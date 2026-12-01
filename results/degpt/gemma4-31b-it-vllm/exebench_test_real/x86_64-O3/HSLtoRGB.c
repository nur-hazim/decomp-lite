void calculate_interpolated_values(float input_offset, float input_value, float *out_result_left, float *out_result_center, float *out_result_right)
{
  float base_factor = in_XMM1._0_4_;
  float primary_value;
  float complementary_value;
  float interpolated_left;
  float interpolated_center;
  float interpolated_right;
  float norm_offset_center, norm_offset_shifted;

  // Handle zero case for fVar1 to avoid division or invalid calculations
  if (base_factor == 0.0f) {
    if (out_result_left) *out_result_left = input_value;
    if (out_result_center) *out_result_center = input_value;
    if (out_result_right) *out_result_right = input_value;
    return;
  }

  // Calculate base value fVar8 based on threshold DAT_00102000
  if (input_value < DAT_00102000) {
    primary_value = (float)(((double)base_factor + DAT_00102008) * (double)input_value);
  } else {
    primary_value = (base_factor + input_value) - base_factor * input_value;
  }

  // Calculate complementary value fVar1_calc
  complementary_value = (float)((double)input_value * 2.0 - (double)primary_value);
  
  // Normalize param_1 offset by DAT_00102010 into range [0, DAT_00102004]
  norm_offset_shifted = (float)((double)input_offset + DAT_00102010);
  if (norm_offset_shifted < 0.0f) norm_offset_shifted += DAT_00102004;
  else if (DAT_00102004 < norm_offset_shifted) norm_offset_shifted -= DAT_00102004;

  // Interpolate fVar4 based on normalized temp_p4
  if ((double)norm_offset_shifted * DAT_00102018 < DAT_00102008) {
    interpolated_left = (float)((double)(primary_value - complementary_value) * DAT_00102018 * (double)norm_offset_shifted + (double)complementary_value);
  } else {
    interpolated_left = primary_value;
    if ((DAT_00102008 <= (double)norm_offset_shifted * 2.0) && (DAT_00102020 * (double)norm_offset_shifted < DAT_00102028)) {
      interpolated_left = (float)((DAT_00102030 - (double)norm_offset_shifted) * (double)(primary_value - complementary_value) * DAT_00102018 + (double)complementary_value);
    } else if (DAT_00102008 <= (double)norm_offset_shifted * 2.0) {
      interpolated_left = complementary_value;
    }
  }

  // Normalize param_1 into range [0, DAT_00102004]
  norm_offset_center = input_offset;
  if (norm_offset_center < 0.0f) norm_offset_center += DAT_00102004;
  else if (DAT_00102004 < norm_offset_center) norm_offset_center -= DAT_00102004;

  // Interpolate fVar6 based on normalized temp_p1
  if ((double)norm_offset_center * DAT_00102018 < DAT_00102008) {
    interpolated_center = (float)((double)(primary_value - complementary_value) * DAT_00102018 * (double)norm_offset_center + (double)complementary_value);
  } else {
    interpolated_center = primary_value;
    if (DAT_00102008 <= (double)norm_offset_center * 2.0) {
      if (DAT_00102028 <= DAT_00102020 * (double)norm_offset_center) {
        interpolated_center = complementary_value;
      } else {
        interpolated_center = (float)((double)(primary_value - complementary_value) * (DAT_00102030 - (double)norm_offset_center) * DAT_00102018 + (double)complementary_value);
      }
    }
  }

  // Normalize param_1 offset by -DAT_00102010 into range [0, DAT_00102004]
  norm_offset_shifted = (float)((double)input_offset - DAT_00102010);
  if (norm_offset_shifted < 0.0f) norm_offset_shifted += DAT_00102004;
  else if (DAT_00102004 < norm_offset_shifted) norm_offset_shifted -= DAT_00102004;

  // Interpolate fVar9 based on normalized temp_p4
  if ((double)norm_offset_shifted * DAT_00102018 < DAT_00102008) {
    interpolated_right = (float)((double)(primary_value - complementary_value) * DAT_00102018 * (double)norm_offset_shifted + (double)complementary_value);
  } else {
    interpolated_right = primary_value;
    if (DAT_00102008 <= (double)norm_offset_shifted * 2.0) {
      if (DAT_00102028 <= DAT_00102020 * (double)norm_offset_shifted) {
        interpolated_right = complementary_value;
      } else {
        interpolated_right = (float)((double)(primary_value - complementary_value) * (DAT_00102030 - (double)norm_offset_shifted) * DAT_00102018 + (double)complementary_value);
      }
    }
  }

  // Assign calculated results to output pointers
  if (out_result_left) *out_result_left = interpolated_left;
  if (out_result_center) *out_result_center = interpolated_center;
  if (out_result_right) *out_result_right = interpolated_right;
}
