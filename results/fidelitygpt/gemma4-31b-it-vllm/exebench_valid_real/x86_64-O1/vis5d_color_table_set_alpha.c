void set_bounds(float value, Bounds *bounds)
{
  bounds->current_value = value; //fixed
  if (value < 0.0f) {
    bounds->min = 0.0f; //fixed
    bounds->max = 200.0f; //fixed
    if (value == -1.0f) { //fixed
      bounds->status = 0; //fixed
      bounds->current_value = -1.0f; //fixed
    }
    else {
      bounds->status = 2.0f; //fixed
    }
  }
  else {
    bounds->min = value; //fixed
    bounds->max = value; //fixed
  }
} //fixed
