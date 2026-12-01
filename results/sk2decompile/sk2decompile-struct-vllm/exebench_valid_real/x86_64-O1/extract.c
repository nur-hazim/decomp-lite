void FUN_001010f9(unsigned char *buf, int buf_size, int record_num,
                  int field_num, int subfield_num, int *start, int *size) {
  int pos = 0;
  int i;
  int j;
  *start = 0;
  *size = 0;
  if (record_num < 1) {
    if (record_num < 0) {
      return;
    }
    if (field_num == 0 && subfield_num == 0) {
      *size = buf_size;
      return;
    }
  }
  for (i = 1; i < record_num; i++) {
    for (j = pos; j < buf_size; j++) {
      if (buf[j] == 0xCC && buf[j + 1] == 0xBC) {
        pos = j + 2;
        break;
      }
    }
    if (j >= buf_size) {
      return;
    }
  }
  int record_end = pos;
  for (j = pos; j < buf_size; j++) {
    if (buf[j] == 0xCC && buf[j + 1] == 0xBC) {
      record_end = j;
      break;
    }
  }
  if (field_num < 1) {
    if (field_num < 0) {
      return;
    }
    if (subfield_num == 0) {
      *start = pos;
      *size = record_end - pos;
      return;
    }
  }
  for (i = 1; i < field_num; i++) {
    for (j = pos; j < record_end; j++) {
      if (buf[j] == 0xCC && buf[j + 1] == 0xBD) {
        pos = j + 1;
        break;
      }
    }
    if (j >= record_end) {
      return;
    }
  }
  int field_end = pos;
  for (j = pos; j < record_end; j++) {
    if (buf[j] == 0xCC && buf[j + 1] == 0xBD) {
      field_end = j;
      break;
    }
  }
  if (subfield_num < 1) {
    if (subfield_num < 0) {
      return;
    }
    *start = pos;
    *size = field_end - pos;
    return;
  }
  for (i = 1; i < subfield_num; i++) {
    for (j = pos; j < field_end; j++) {
      if (buf[j] == 0xCC && buf[j + 1] == 0xBE) {
        pos = j + 1;
        break;
      }
    }
    if (j >= field_end) {
      return;
    }
  }
  int subfield_end = pos;
  for (j = pos; j < field_end; j++) {
    if (buf[j] == 0xCC && buf[j + 1] == 0xBE) {
      subfield_end = j;
      break;
    }
  }
  *start = pos;
  *size = subfield_end - pos;
}
