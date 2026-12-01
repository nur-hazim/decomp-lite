void set_status_char(long start_addr, long end_addr, char *status_out)
{
  char status;
  
  if (end_addr - start_addr == 4) {
    status = 't'; //fixed
  }
  else {
    status = 'f'; //fixed
  }
  *status_out = status;
} //fixed
