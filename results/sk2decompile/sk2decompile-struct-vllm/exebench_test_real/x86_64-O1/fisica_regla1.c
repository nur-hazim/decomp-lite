void _get_name(unsigned char *name, unsigned char *surname,
               unsigned char *patronymic, unsigned char *fullname) {
  int i;
  fullname[0] = name[0];
  for (i = 1; name[i] != 0; i++) {
    if (name[i] == 'A' || name[i] == 'B' || name[i] == 'C' || name[i] == 'D' ||
        name[i] == 'E') {
      fullname[1] = name[i];
      break;
    }
  }
  fullname[2] = surname[0];
  fullname[3] = patronymic[0];
  fullname[4] = 0;
}
