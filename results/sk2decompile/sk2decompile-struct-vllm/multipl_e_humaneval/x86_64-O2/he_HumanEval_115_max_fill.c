long FUN_00101100(unsigned char **ppuc_data, unsigned long ul_num_rows,
                  unsigned long ul_row_size) {
  long l_num_rows = 0;
  unsigned long ul_i, ul_j, ul_num_ones;
  unsigned char *puc_row;
  for (ul_i = 0; ul_i < ul_num_rows; ul_i++) {
    puc_row = ppuc_data[ul_i * 2];
    ul_num_ones = 0;
    for (ul_j = 0; ul_j < ppuc_data[ul_i * 2 + 1]; ul_j++) {
      if (puc_row[ul_j] == 1) {
        ul_num_ones++;
      }
    }
    if (ul_num_ones > 0) {
      l_num_rows += (ul_num_ones + ul_row_size - 1) / ul_row_size;
    }
  }
  return l_num_rows;
}
