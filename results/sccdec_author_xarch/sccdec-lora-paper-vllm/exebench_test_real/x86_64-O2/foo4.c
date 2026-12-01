void sub_1160(struct t_pet_data *pet) {
 pet->hunger += 10;
 pet->hygiene += 10;
 pet->thirst += 10;
 pet->tiredness += 10;
 pet->stamina += 10;
 pet->hunger = (pet->hunger * 12) / 10;
}
