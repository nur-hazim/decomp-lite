void swap_member(struct data_struct *obj1, struct data_struct *obj2)
{
  int temp;
  
  temp = obj1->value;
  obj1->value = obj2->value;
  obj2->value = temp;
} //fixed
