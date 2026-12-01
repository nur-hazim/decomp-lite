int
jpeg_decompress_struct_init (j_decompress_ptr cinfo)
{

  if (cinfo->global_state % ((size_t) sizeof(long)) != 0 ||
      cinfo->image_state % ((size_t) sizeof(long)) != 0 ||
      cinfo->marker_state % ((size_t) sizeof(long)) != 0 ||
      cinfo->progress_state % ((size_t) sizeof(long)) != 0)
    return 0;


  if (cinfo->image_width <= 0 || cinfo->image_height <= 0
      || cinfo->num_components <= 0 || cinfo->input_components <= 0
      || cinfo->output_components <= 0
      || cinfo->rec_outbuf_height <= 0
      || cinfo->min_DCT_scaled_size <= 0
      || cinfo->min_DCT_v_scaled_size <= 0)
    return 0;





  if (cinfo->sample_range_limit < 0 ||
      cinfo->jpeg_color_space < 0 ||
      cinfo->saw_JFIF_marker < 0)
    return 0;


  if (cinfo->marker_list == NULL ||
      cinfo->quant_tbl_ptrs == NULL ||
      cinfo->dc_huff_tbl_ptrs == NULL ||
      cinfo->ac_huff_tbl_ptrs == NULL ||
      cinfo->arith_dc_LUT_ptrs == NULL ||
      cinfo->arith_ac_LUT_ptrs == NULL ||
      cinfo->arith_dc_count_ptrs == NULL ||
      cinfo->mc_huff_tbl_ptrs == NULL ||
      cinfo->mc_dc_LUT_ptrs == NULL ||
      cinfo->scan_info == NULL ||
      cinfo->frame_info == NULL ||
      cinfo->subsampling_info == NULL)
    return 0;


  if (cinfo->input_gamma <= 0.0F ||
      cinfo->output_gamma <= 0.0F ||
      cinfo->scale_num <= 0 ||
      cinfo->scale_denom <= 0 ||
      cinfo->output_width <= 0 ||
      cinfo->out_color_components <= 0 ||
      cinfo->out_color_scans <= 0)
    return 0;


  if (cinfo->actual_number_of_scans <= 0)
    return 0;


  if (cinfo->output_scan_number > cinfo->actual_number_of_scans)
    return 0;


  if (cinfo->Al > cinfo->image_width ||
      cinfo->Al_height > cinfo->image_height ||
      cinfo->Ah > cinfo->image_height ||
      cinfo->Aw > cinfo->image_width)
    return 0;





  if (cinfo->Al == cinfo->image_width &&
      cinfo->Al_height == cinfo->image_height)
    cinfo->block_size = 1;
  else if (cinfo->Al * 2 == cinfo->image_width &&
    cinfo->Al_height * 2 == cinfo->image_height)
    cinfo->block_size = 2;
  else if (cinfo->Al * 2 == cinfo->image_width &&
    cinfo->Al_height == cinfo->image_height)
    cinfo->block_size = 0;
  else
    return 0;





  if (cinfo->Ah == cinfo->image_height)
    cinfo->min_DCT_v_scaled_size = 1;
  else if (cinfo->Ah * 2 == cinfo->image_height)
    cinfo->min_DCT_v_scaled_size = 2;
  else if (cinfo->Al * 2 == cinfo->image_width)
    cinfo->min_DCT_v_scaled_size = 0;
  else
    return 0;

  return 1;
}
