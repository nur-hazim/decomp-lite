void count_unique_elements(long elements, int *unique_count)
{
  int current_val;
  
  *unique_count = 1;
  if (elements->member2 != elements->member1) { //fixed I1
    *unique_count = 2;
  }
  if ((elements->member3 != elements->member1) && //fixed I1
      (elements->member3 != elements->member2)) { //fixed I1
    *unique_count = *unique_count + 1;
  }
  current_val = elements->member4; //fixed I1
  if ((current_val != elements->member1) && (current_val != elements->member2) && //fixed I1
      (current_val != elements->member3)) {
    *unique_count = *unique_count + 1;
  }
  current_val = elements->member5; //fixed I1
  if ((current_val != elements->member1) && (current_val != elements->member2) && //fixed I1
      (current_val != elements->member3 && (current_val != elements->member4))) {
    *unique_count = *unique_count + 1;
  }
} //fixed I5
