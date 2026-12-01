undefined *FUN_00101100(uint *array1, ulong len1, uint *array2, ulong len2)
{
  uint uVar3;
  uint *ptr;
  ulong count1;
  ulong count2;
  long sum_low;
  long sum_high;
  uint vec1[4];
  uint vec2[4];
  uint vec_tmp[4];

  count1 = 0;
  if (len1 == 0) {
    if (len2 == 0) {
      return &DAT_00102000;
    }
  }
  else {
    if (len1 < 2) {
      for (ulong i = 0; i < len1; i++) {
        count1 += (array1[i] & 1) == 0;
      }
    }
    else {
      sum_low = 0;
      sum_high = 0;
      ptr = array1;
      do {
        uVar3 = *ptr;
        vec_tmp[0] = -(uint)((uVar3 & _DAT_00102010) != 0);
        vec_tmp[1] = -(uint)((ptr[1] & _UNK_00102014) != 0);
        vec_tmp[2] = -(uint)((ptr[2] & _UNK_00102018) != 0);
        vec_tmp[3] = -(uint)((ptr[3] & _UNK_0010201c) != 0);
        
        vec1[0] = vec_tmp[1];
        vec1[1] = vec_tmp[0];
        vec1[2] = vec_tmp[3];
        vec1[3] = vec_tmp[2];
        
        sum_low = sum_low - SUB168((uint *)vec_tmp | (uint *)vec1, 0);
        sum_high = sum_high - SUB168((uint *)vec_tmp | (uint *)vec1, 8);
        ptr += 4;
      } while (ptr != array1 + (len1 >> 1) * 4);
      
      count1 = (ulong)(sum_low + sum_high);
      
      if ((len1 & 1) != 0) {
        count1 += (array1[len1 - 1] & 1) == 0;
      }
    }
  }

  count2 = 0;
  if (len2 != 0) {
    if (len2 < 3) {
      for (ulong i = 0; i < len2; i++) {
        count2 += (array2[i] & 1) == 0;
      }
    }
    else {
      sum_low = 0;
      sum_high = 0;
      ptr = array2;
      do {
        uVar3 = *ptr;
        vec_tmp[0] = -(uint)((uVar3 & _DAT_00102010) == 0);
        vec_tmp[1] = -(uint)((ptr[1] & _UNK_00102014) == 0);
        vec_tmp[2] = -(uint)((ptr[2] & _UNK_00102018) == 0);
        vec_tmp[3] = -(uint)((ptr[3] & _UNK_0010201c) == 0);
        
        vec2[0] = vec_tmp[1];
        vec2[1] = vec_tmp[0];
        vec2[2] = vec_tmp[3];
        vec2[3] = vec_tmp[2];
        
        sum_low = sum_low - SUB168((uint *)vec_tmp & (uint *)vec2, 0);
        sum_high = sum_high - SUB168((uint *)vec_tmp & (uint *)vec2, 8);
        ptr += 4;
      } while (ptr != array2 + (len2 >> 1) * 4);
      
      count2 = (ulong)(sum_low + sum_high);
      
      if ((len2 & 1) != 0) {
        count2 += (array2[len2 - 1] & 1) == 0;
      }
    }
  }

  if (count2 < count1) {
    return &DAT_00102004;
  }
  return &DAT_00102000;
}
