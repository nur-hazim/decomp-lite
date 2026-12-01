int find_cycle_or_path(int *num_elements, long base_addr, long map_addr, int *indices, int *result_path, int *path_len, int *start_idx, int *end_idx)
{
  int i;
  int current_val;
  int path_count;
  int *ptr_index;

  base_addr = base_addr - 4; //fixed I1
  int total = *num_elements;
  _DAT_00104014 = 1;
  i = 1;

  if (0 < total) {
    ptr_index = indices; //fixed I4
    do {
      if (*(int *)(base_addr + (long)*ptr_index * 4) < 0) { //fixed I1
        *result_path = i;
        DAT_00104010 = 1;
        current_val = *(int *)(base_addr + (long)*(int *)(map_addr - 4 + (long)*ptr_index * 4) * 4); //fixed I1
        path_count = 2;

        if (current_val != i) {
          do {
            DAT_00104010 = path_count;
            int temp_val = current_val; //fixed I4
            result_path[path_count - 1] = temp_val; //fixed I4
            current_val = *(int *)(base_addr + (long)*(int *)(map_addr - 4 + (long)indices[temp_val - 1] * 4) * 4); //fixed I1
            path_count = DAT_00104010 + 1;
          } while (current_val != i);
          result_path[path_count - 1] = current_val; //fixed I4
          current_val = i;
        }
        
        path_count = DAT_00104010;
        *path_len = path_count;
        *end_idx = (total * 2 - path_count) - 2;
        *start_idx = *end_idx + total - 1;
        return 0;
      }
      i = i + 1;
      ptr_index = ptr_index + 1; //fixed I4
    } while (i <= total);
  }

  _DAT_00104014 = i;
  *path_len = 0;
  *start_idx = (total - 2) * 3;
  *end_idx = (total - 2) * 2;
  return 0;
} //fixed
