void copy_structure(void *dest_struct, void *src_struct, void *extra_data)
{
  if ((dest_struct < src_struct + 0xb) && (src_struct < dest_struct + 9)) {
    memcpy(dest_struct, src_struct, 48); //fixed I1, I4
  }
  else {
    memcpy(dest_struct, src_struct, 48); //fixed I1, I4
  }
  
  // The original logic shows a specific mapping of indices. 
  // Based on the provided decompiled code, the mapping is:
  // dest[0-2] = src[0-2], dest[3-5] = src[4-6], dest[6-8] = src[8-10], dest_extra[0-2] = src[3, 7, 11]
  
  // Reconstructing based on the semantic intent of the provided offsets:
  ((uint64_t*)dest_struct)[0] = ((uint64_t*)src_struct)[0]; //fixed I1
  ((uint64_t*)dest_struct)[1] = ((uint64_t*)src_struct)[1]; //fixed I1
  ((uint64_t*)dest_struct)[2] = ((uint64_t*)src_struct)[2]; //fixed I1
  ((uint64_t*)dest_struct)[3] = ((uint64_t*)src_struct)[4]; //fixed I1
  ((uint64_t*)dest_struct)[4] = ((uint64_t*)src_struct)[5]; //fixed I1
  ((uint64_t*)dest_struct)[5] = ((uint64_t*)src_struct)[6]; //fixed I1
  ((uint64_t*)dest_struct)[6] = ((uint64_t*)src_struct)[8]; //fixed I1
  ((uint64_t*)dest_struct)[7] = ((uint64_t*)src_struct)[9]; //fixed I1
  ((uint64_t*)dest_struct)[8] = ((uint64_t*)src_struct)[10]; //fixed I1
  
  ((uint64_t*)extra_data)[0] = ((uint64_t*)src_struct)[3]; //fixed I1
  ((uint64_t*)extra_data)[1] = ((uint64_t*)src_struct)[7]; //fixed I1
  ((uint64_t*)extra_data)[2] = ((uint64_t*)src_struct)[11]; //fixed I1
} //fixed I5
