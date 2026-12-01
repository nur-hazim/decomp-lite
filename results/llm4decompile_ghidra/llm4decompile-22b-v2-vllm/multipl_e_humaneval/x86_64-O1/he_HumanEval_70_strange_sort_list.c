wavelet_packet_t wavelet_packet_decomposition(double *data, size_t length){
 wavelet_packet_t result = {0, 0};
 size_t i, j, k, level;
 double *temp;

 if(length == 0)
  return result;


 result.data = (double *)malloc(length * sizeof(double));
 if(result.data == NULL)
  return result;


 __memcpy_chk((void *)result.data, (void *)data, length * sizeof(double), length * sizeof(double));


 level = length - 1;
 for(i = 0; i < level; i++){
  k = i;
  for(j = i + 1; j < length; j++)
   if(result.data[k] > result.data[j])
    k = j;
  temp = result.data[k];
  result.data[k] = result.data[i];
  result.data[i] = temp;
 }


 result.length = length;
 result.data = (double *)malloc(length * sizeof(double));
 if(result.data == NULL){
  free(temp);
  result.length = 0;
  return result;
 }


 j = 0;
 k = length - 1;
 for(i = 0; i < length; i++){
  if(i % 2 == 0){
   result.data[i] = result.data[j];
   j++;
  }
  else{
   result.data[i] = result.data[k];
   k--;
  }
 }

 free(temp);

 return result;
}
