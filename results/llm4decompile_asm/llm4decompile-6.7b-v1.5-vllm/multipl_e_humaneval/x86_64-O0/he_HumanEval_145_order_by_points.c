struct_12b sub_12be(struct_12b a) {
 struct_12b result;
 if (a.length == 0) {
  result.length = 0;
  result.values = 0;
  return result;
 }
 struct_12b_element *elements = malloc(a.length * sizeof(struct_12b_element));
 if (elements == 0) {
  result.length = 0;
  result.values = 0;
  return result;
 }
 for (size_t i = 0; i < a.length; i++) {
  int64_t value = a.values[i];
  elements[i].value = value;
  elements[i].index = i;
  if (value >= 0) {
   elements[i].abs_value = abs_int64(value);
   elements[i].sign = 1;
  } else {
   elements[i].abs_value = abs_int64(value);
   elements[i].sign = -1;
  }
 }
 qsort(elements, a.length, sizeof(struct_12b_element), &compare_12b_elements);
 int64_t *values = malloc(a.length * sizeof(int64_t));
 if (values == 0) {
  free(elements);
  result.length = 0;
  result.values = 0;
  return result;
 }
 for (size_t i = 0; i < a.length; i++) {
  values[i] = elements[i].value;
 }
 free(elements);
 result.length = a.length;
 result.values = values;
 return result;
}
