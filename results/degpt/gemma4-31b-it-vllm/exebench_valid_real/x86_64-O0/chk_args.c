undefined8
validate_and_calculate_scale(ulong src_base_addr, int src_width, int src_height, uint src_stride_x, int src_offset_x, int src_offset_y, int src_region_width,
            int src_region_height, ulong dst_base_addr, int dst_width, int dst_height, uint dst_stride_x, int dst_offset_x,
            int dst_offset_y, int dst_region_width, int dst_region_height, undefined4 *out_scale_x, undefined4 *out_scale_y)
{
  /* Validate memory alignment (4-byte) and ensure all dimensions/offsets are within positive bounds */
  if (((src_base_addr & 3) == 0 && (src_stride_x & 3) == 0 && (dst_base_addr & 3) == 0 && (dst_stride_x & 3) == 0 &&
       src_width > 0 && src_height > 0 && dst_width > 0 && dst_height > 0 && src_offset_x > -1 &&
       src_offset_y > -1 && src_region_width > 0 && src_region_height > 0 && dst_offset_x > -1 && dst_offset_y > -1 &&
       dst_region_width > 0 && dst_region_height > 0 && 
       /* Verify that offsets and sizes do not exceed the total allocated dimensions */
       (src_region_width + src_offset_x <= src_width) &&
       (src_region_height + src_offset_y <= src_height) && (dst_region_width + dst_offset_x <= dst_width) &&
       (dst_region_height + dst_offset_y <= dst_height))) 
  {
    /* Determine scaling ratio for the first dimension (width/X) */
    if (src_region_width == dst_region_width) *out_scale_x = 1;          // 1:1 ratio
    else if (src_region_width == dst_region_width * 2) *out_scale_x = 2; // 2:1 ratio
    else if (dst_region_width == src_region_width * 2) *out_scale_x = 0; // 1:2 ratio
    else return 0;                                   // Unsupported ratio

    /* Determine scaling ratio for the second dimension (height/Y) */
    if (src_region_height == dst_region_height) *out_scale_y = 1;          // 1:1 ratio
    else if (src_region_height == dst_region_height * 2) *out_scale_y = 2; // 2:1 ratio
    else if (dst_region_width == src_region_width * 2) *out_scale_y = 0; // 1:2 ratio
    else return 0;                                   // Unsupported ratio

    return 1; // Validation and ratio calculation successful
  }
  return 0; // Validation failed
}
