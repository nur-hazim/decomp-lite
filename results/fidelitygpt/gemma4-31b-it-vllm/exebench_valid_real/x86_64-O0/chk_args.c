uint64_t check_bounds_and_dimensions(uint64_t addr1, int width, int height, uint32_t addr2, int x_offset, int y_offset, int sub_width,
                                    int sub_height, uint64_t addr3, int total_width, int total_height, uint32_t addr4, int x_margin,
                                    int y_margin, int inner_width, int inner_height, uint32_t *width_status, uint32_t *height_status)
{
  if (((addr1 & 3) == 0 && (addr2 & 3) == 0 && (addr3 & 3) == 0 && (addr4 & 3) == 0) &&
      (width > 0 && height > 0 && total_width > 0 && total_height > 0 && x_offset >= 0) &&
      (y_offset >= 0 && sub_width > 0 && sub_height > 0 && x_margin >= 0 && y_margin >= 0) &&
      (inner_width > 0 && inner_height > 0) &&
      (sub_width + x_offset <= width) &&
      (sub_height + y_offset <= height) &&
      (inner_width + x_margin <= total_width) &&
      (inner_height + y_margin <= total_height)) {

    if (sub_width == inner_width) {
      *width_status = 1;
    } else if (sub_width == inner_width * 2) {
      *width_status = 2;
    } else if (inner_width == sub_width * 2) {
      *width_status = 0;
    } else {
      return 0; //fixed I3
    }

    if (sub_height == inner_height) {
      *height_status = 1;
    } else if (sub_height == inner_height * 2) {
      *height_status = 2;
    } else if (inner_height == sub_height * 2) {
      *height_status = 0;
    } else {
      return 0; //fixed I3
    }

    return 1; //fixed I4
  }

  return 0; //fixed I4
}
