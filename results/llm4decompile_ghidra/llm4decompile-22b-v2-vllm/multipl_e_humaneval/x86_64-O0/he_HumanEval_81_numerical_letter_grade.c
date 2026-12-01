struct string_vector FUN_00101119(double *vector, size_t nmemb)
{
  struct string_vector output;
  output.size = nmemb;
  output.data = NULL;
  if (nmemb > 0) {
    output.data = malloc(nmemb * sizeof(char *));
    if (output.data != NULL) {
      for (size_t i = 0; i < nmemb; i++) {
        if (vector[i] >= 1000000) {
          output.data[i] = ">1000000";
        } else if (vector[i] > 100000) {
          output.data[i] = ">100000";
        } else if (vector[i] > 10000) {
          output.data[i] = ">10000";
        } else if (vector[i] > 1000) {
          output.data[i] = ">1000";
        } else if (vector[i] > 100) {
          output.data[i] = ">100";
        } else if (vector[i] > 10) {
          output.data[i] = ">10";
        } else if (vector[i] > 1) {
          output.data[i] = ">1";
        } else if (vector[i] > 0.1) {
          output.data[i] = ">0.1";
        } else if (vector[i] > 0.01) {
          output.data[i] = ">0.01";
        } else if (vector[i] > 0.001) {
          output.data[i] = ">0.001";
        } else if (vector[i] > 0.0001) {
          output.data[i] = ">0.0001";
        } else if (vector[i] > 0.00001) {
          output.data[i] = ">0.00001";
        } else if (vector[i] > 0.000001) {
          output.data[i] = ">0.000001";
        } else if (vector[i] > 0.0000001) {
          output.data[i] = ">0.0000001";
        } else if (vector[i] > 0) {
          output.data[i] = ">0";
        } else {
          output.data[i] = "<=0";
        }
      }
    }
  }
  return output;
}
