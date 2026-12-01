void
FUN_00101100 (unsigned char *data, uint32_t data_len, uint32_t num_0xcc, uint32_t num_0xcd, uint32_t num_0xce, uint32_t *offset, uint32_t *len)
{
  uint32_t i, j, k, m, n;

  *offset = 0;
  *len = 0;

  if (num_0xcc > 0) {
    i = 0;
    j = 1;
    while (j <= num_0xcc) {
      while (i < data_len && !(data[i] == 0xcc && data[i + 1] == 0xcd)) {
        i++;
      }
      if (i >= data_len) {
        return;
      }
      i += 2;
      j++;
    }
    if (i < data_len) {
      j = i;
      while (i < data_len && !(data[i] == 0xcc && data[i + 1] == 0xce)) {
        i++;
      }
      if (i >= data_len) {
        return;
      }
      i += 2;
      *offset = j;
      *len = i - j;
    }
  }

  if (num_0xcc == 0) {
    if (num_0xcd == 0 && num_0xce == 0) {
      *len = data_len;
    }
  }

  if (num_0xcd > 0) {
    i = 0;
    j = 1;
    while (j <= num_0xcd) {
      while (i < data_len && !(data[i] == 0xcc && data[i + 1] == 0xce)) {
        i++;
      }
      if (i >= data_len) {
        return;
      }
      i += 2;
      j++;
    }
    if (i < data_len) {
      j = i;
      while (i < data_len && !(data[i] == 0xcc && data[i + 1] == 0xce)) {
        i++;
      }
      if (i >= data_len) {
        return;
      }
      i += 2;
      *offset = j;
      *len = i - j;
    }
  }

  if (num_0xcd == 0) {
    if (num_0xce == 0) {
      *offset = 0;
      *len = data_len;
    }
  }

  if (num_0xce > 0) {
    i = 0;
    j = 1;
    while (j <= num_0xce) {
      while (i < data_len && !(data[i] == 0xcc && data[i + 1] == 0xce)) {
        i++;
      }
      if (i >= data_len) {
        return;
      }
      i += 2;
      j++;
    }
    if (i < data_len) {
      j = i;
      while (i < data_len && !(data[i] == 0xcc && data[i + 1] == 0xce)) {
        i++;
      }
      if (i >= data_len) {
        return;
      }
      i += 2;
      *offset = j;
      *len = i - j;
    }
  }

  if (num_0xce == 0) {
    if (num_0xcd == 0) {
      *offset = 0;
      *len = data_len;
    }
  }
}
