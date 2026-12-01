long count_total_pages(struct Group *groups, unsigned long group_count, long page_size)
{
  long total_pages;
  unsigned long i;
  long active_count;
  unsigned long j;

  total_pages = 0;
  for (i = 0; i < group_count; i++) {
    active_count = 0;
    for (j = 0; j < groups[i].member_count; j++) { //fixed
      if (groups[i].members[j] == 1) { //fixed
        active_count = active_count + 1;
      }
    }
    if (0 < active_count) {
      total_pages = total_pages + (page_size + active_count - 1) / page_size;
    }
  }
  return total_pages;
} //fixed
