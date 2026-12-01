bool update_element(int *target, int *index, int *limit, int *value, int *array)
{
  if (*index == 1) {
    *target = *value;
    return true; //fixed
  }
  else if (*limit < *index) {
    *target = *value;
    *limit = *index;
    array[*index - 2] = *value; //fixed
    return true; //fixed
  }
  else if (*index < 2) {
    return false; //fixed
  }
  else {
    *target = array[*index - 2]; //fixed
    return false; //fixed
  }
} //fixed
