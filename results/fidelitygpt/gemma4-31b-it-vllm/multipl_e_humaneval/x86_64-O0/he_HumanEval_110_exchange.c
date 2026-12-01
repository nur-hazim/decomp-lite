char *check_status(ulong *list1, ulong size1, ulong *list2, ulong size2)
{
  ulong count1;
  ulong count2;
  ulong i;

  count1 = 0;
  for (i = 0; i < size1; i++) {
    if (list1[i] & 1) { //fixed
      count1++;
    }
  }

  count2 = 0;
  for (i = 0; i < size2; i++) {
    if (!(list2[i] & 1)) { //fixed
      count2++;
    }
  }

  if (count2 < count1) {
    return "Status_A"; //fixed
  }
  else {
    return "Status_B"; //fixed
  }
} //fixed
