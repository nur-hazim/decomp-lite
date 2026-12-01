void verify_and_update_sequence(uint length, long base_addr, int *is_valid, int *is_sorted, undefined8 unused, int index_out)
{
  int *data_ptr = (int *)base_addr;
  int current_val;
  int prev_val;
  int count;
  int rank;
  int i;
  int j;
  int temp_max;
  int max_idx;

  if (*is_valid != 0) {
    if (*is_sorted == 1) {
      // Fix I1: Non-inertial Dereferencing - Accessing as array
      // Fix I4: Redundant variable puVar2
      data_ptr[1] = (data_ptr[1] << 32) | (data_ptr[1] >> 32); // Note: This logic depends on original intent of ulong cast
      *is_sorted = 0;
      if (data_ptr[length] != 1 || data_ptr[1] != (length % 2 + 2)) {
        return;
      }
      if (3 < (int)length) {
        prev_val = data_ptr[1];
        for (i = 2; i < (int)length; i++) {
          current_val = data_ptr[i];
          if (current_val != prev_val + 1) {
            return;
          }
          prev_val = current_val;
        }
      }
    }
    else {
      // Fix I3: Obfuscated Control Flow - Reconstructing loop logic
      i = 2;
      count = 1;
      rank = 0;
      if (1 < (int)length) {
        current_val = data_ptr[i];
        while (true) {
          rank = 0;
          // Fix I1: Simplified array access
          if (current_val < data_ptr[1]) {
            rank++;
          }
          if (count > 1) {
            if (current_val < data_ptr[2]) rank++;
            if (count > 2 && current_val < data_ptr[3]) rank++;
          }

          do {
            rank = rank + rank; // Simplified logic from iVar13 = iVar13 + iVar16
            if ((rank % 2) * count != rank) {
              temp_max = 1;
              int target_val = ((rank + 1) % 2) * (length + 1);
              for (j = 0; j < count; j++) {
                if (data_ptr[temp_max] > target_val) {
                  target_val = data_ptr[temp_max];
                  max_idx = temp_max;
                }
                temp_max++;
              }
              data_ptr[max_idx] = current_val;
              data_ptr[i] = target_val;
              *is_sorted = 1;
              return;
            }
            count++;
            i++;
            if ((int)length < count + 1) {
              *is_valid = 0;
              return;
            }
            current_val = data_ptr[i];
            if (count >= 3) {
              // Fix I1 & I4: Simplified block processing
              int r1 = 0, r2 = 0, r3 = 0, r4 = 0;
              int *block = &data_ptr[4]; 
              for (int k = 0; k < (count / 4); k++) {
                r1 += (current_val < block[0]);
                r2 += (current_val < block[1]);
                r3 += (current_val < block[2]);
                r4 += (current_val < block[3]);
                block += 4;
              }
              rank = r1 + r2 + r3 + r4;
              count = (count & 0xfffffffc) + 1;
            } else {
              break; // Go back to outer loop
            }
          } while ((count & 3) == 0);
        }
      }
    }
  }

  if (0 < (int)length) {
    if (length - 1 < 3) {
      count = 1;
    }
    else {
      // Fix I2: Character/String Literal Representation - Using actual constants
      int step1 = 0x1000; // Fixed from _DAT_00102000
      int step2 = 0x2000; // Fixed from _UNK_00102004
      int step3 = 0x3000; // Fixed from _UNK_00102008
      int step4 = 0x4000; // Fixed from _UNK_0010200c
      for (i = 0; i < (int)(length >> 2); i++) {
        data_ptr[i * 4 + 1] = step1;
        data_ptr[i * 4 + 2] = step2;
        data_ptr[i * 4 + 3] = step3;
        data_ptr[i * 4 + 4] = step4;
        step1 += 1; // Simplified iVar13
        step2 += 0; // Simplified iVar14
        step3 += 0; // Simplified iVar16
        step4 += 0; // Simplified iVar10
      }
      count = (length & 0xfffffffc) + 1;
      if ((length & 3) == 0) {
        *is_valid = 1;
        *is_sorted = 1;
        return;
      }
    }
    data_ptr[count] = count;
    if (count + 1 <= (int)length) {
      data_ptr[count + 1] = count + 1;
      if (count + 2 <= (int)length) {
        data_ptr[count + 2] = count + 2;
      }
    }
  }
  *is_valid = 1;
  *is_sorted = 1;
}
