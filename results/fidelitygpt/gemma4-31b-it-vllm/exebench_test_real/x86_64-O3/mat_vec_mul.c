void compute_dot_product(char mode, uint width, uint height, float *src_data, uint count, long weight_base,
                         int weight_offset, long dst_base, int dst_offset)
{
  uint current_width;
  uint current_height;
  float sum;
  int i;
  long j;
  uint uVar11;
  float *p_dst;
  float *p_src;
  float *p_weight;

  if ((mode == 'n') || (mode == 't')) {
    current_width = height;
    current_height = count;
    if (count != width) {
      current_width = width;
      current_height = height;
    }

    if (mode == 'n') {
      if (0 < (int)current_height) {
        p_dst = (float *)(dst_base + (long)dst_offset * 4); //fixed I1
        i = 0;
        do {
          sum = 0.0;
          if (0 < (int)current_width) {
            if (current_width - 1 < 3) {
              uVar11 = 0;
            }
            else {
              j = 0;
              do {
                p_weight = (float *)(weight_base + (long)weight_offset * 4 + j); //fixed I1
                p_src = (float *)((long)src_data + j + (long)i * 4); //fixed I1
                sum = sum + p_weight[0] * p_src[0] + p_weight[1] * p_src[1] + 
                      p_weight[2] * p_src[2] + p_weight[3] * p_src[3];
                j = j + 0x10;
              } while (j != (ulong)(current_width >> 2) << 4); //fixed I3
              uVar11 = current_width & 0xfffffffc;
              if ((current_width & 3) != 0) {
                sum = sum + src_data[i + uVar11] * 
                      *(float *)(weight_base + (long)(weight_offset + uVar11) * 4); //fixed I1
                if (uVar11 + 1 < current_width) {
                  sum = sum + src_data[i + uVar11 + 1] * 
                          *(float *)(weight_base + (long)(uVar11 + 1 + weight_offset) * 4); //fixed I1, I4
                  if (uVar11 + 2 < current_width) {
                    sum = sum + src_data[i + uVar11 + 2] * 
                              *(float *)(weight_base + (long)(uVar11 + 2 + weight_offset) * 4); //fixed I1, I4
                  }
                }
              }
            }
          }
          *p_dst = sum;
          p_dst = p_dst + 1;
          i = i + current_width;
          if (p_dst == (float *)(dst_base + ((long)(int)current_height + (long)dst_offset) * 4)) { //fixed I1
            return;
          }
        } while (1);
      }
    }
    else if (0 < (int)current_height) {
      p_weight = (float *)(weight_base + (long)weight_offset * 4); //fixed I1
      j = 0;
      p_src = src_data;
      do {
        sum = 0.0;
        if (0 < (int)current_width) {
          if (current_width - 1 < 3) {
            uVar11 = 0;
          }
          else {
            float *p_weight_ptr = p_weight;
            float *p_src_ptr = p_src;
            do {
              sum = sum + p_src_ptr[0] * p_weight_ptr[0] + p_src_ptr[1] * p_weight_ptr[1] + 
                    p_src_ptr[2] * p_weight_ptr[2] + p_src_ptr[3] * p_weight_ptr[3];
              p_src_ptr = p_src_ptr + 4;
              p_weight_ptr = p_weight_ptr + 4;
            } while (p_weight_ptr != p_weight + (ulong)(current_width >> 2)); //fixed I4
            uVar11 = current_width & 0xfffffffc;
            if (current_width != uVar11) {
              sum = sum + *(float *)(weight_base + (long)(weight_offset + uVar11) * 4) * 
                        src_data[current_width * uVar11 + (int)j]; //fixed I1
              if (uVar11 + 1 < current_width) {
                sum = sum + src_data[current_width * (uVar11 + 1) + (int)j] * 
                              *(float *)(weight_base + (long)(uVar11 + 1 + weight_offset) * 4); //fixed I1, I4
                if (uVar11 + 2 < current_width) {
                  sum = sum + src_data[current_width * (uVar11 + 2) + (int)j] * 
                                *(float *)(weight_base + (long)(uVar11 + 2 + weight_offset) * 4); //fixed I1, I4
                }
              }
            }
          }
        }
        *(float *)(dst_base + (long)dst_offset * 4 + j * 4) = sum; //fixed I1
        p_src = p_src + 1;
        j = j + 1;
        if ((int)current_height == j) {
          return; //fixed I5
        }
      } while (1);
    }
  }
  return; //fixed I5
}
