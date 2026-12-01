 void
Human(double *p_food, double *p_water, double *p_energy, double *p_happy)
{
  double food, water, happy;
  double energy;
  double delta;

  food = *p_food;
  water = *p_water;
  happy = *p_happy;
  energy = *p_energy;

  if (food > 1.0) {
    *p_happy += food;
    *p_food -= food;
    *p_water -= food;
  }

  if (food < 1.0) {
    delta = (((food * 0.5) < (food - 1.0)) ? (food * 0.5) : (food - 1.0));
    *p_energy += delta;
    *p_food -= delta;
  }

  if (*p_food < 1.0) {
    if (water >= (*p_food * 0.5)) {
      delta = *p_food;
      *p_happy += delta;
      *p_food -= delta;
      *p_water -= delta;
    } else {
      delta = ((*p_water < *p_food) ? *p_water : *p_food);
      *p_happy += delta;
      *p_food -= delta;
      *p_water -= delta;
    }
  }

  if (*p_food < 1.0) {
    delta = (((*p_food * 0.5) < (*p_food - 1.0)) ? (*p_food * 0.5) : (*p_food - 1.0));
    *p_energy += delta;
    *p_food -= delta;
  }

  if (*p_food < 1.0) {
    delta = ((*p_water < *p_food) ? *p_water : *p_food);
    *p_happy += delta;
    *p_food -= delta;
    *p_water -= delta;
  }

  if (*p_food < 1.0) {
    *p_happy += *p_food;
    *p_food = 0.0;
  }
}
