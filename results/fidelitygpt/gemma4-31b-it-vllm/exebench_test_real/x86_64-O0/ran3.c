double FUN_0010116e(long *seed)
{
  int i;
  int j;
  int k;
  long current_val;
  long next_val;
  
  if ((*seed < 0) || (DAT_00104024 == 0)) {
    DAT_00104024 = 1;
    long abs_seed = (*seed < 0) ? -*seed : *seed;
    _DAT_001041f8 = (0x9a4ec86 - abs_seed) % 1000000000;
    
    current_val = 1;
    next_val = _DAT_001041f8;
    for (i = 1; i < 0x37; i++) {
      int index = (i * 0x15) % 0x37;
      DAT_00104040[index] = current_val; //fixed
      current_val = next_val - current_val;
      if (current_val < 0) {
        current_val = current_val + 1000000000; //fixed
      }
      next_val = DAT_00104040[index]; //fixed
    }
    for (j = 1; j < 5; j++) {
      for (i = 1; i < 0x38; i++) {
        DAT_00104040[i] = DAT_00104040[i] - DAT_00104040[(i + 0x1e) % 0x37 + 1]; //fixed
        if (DAT_00104040[i] < 0) { //fixed
          DAT_00104040[i] = DAT_00104040[i] + 1000000000; //fixed
        }
      }
    }
    DAT_00104200 = 0;
    DAT_00104204 = 0x1f;
    *seed = 1;
  }
  
  DAT_00104200 = DAT_00104200 + 1;
  if (DAT_00104200 == 0x38) {
    DAT_00104200 = 1;
  }
  DAT_00104204 = DAT_00104204 + 1;
  if (DAT_00104204 == 0x38) {
    DAT_00104204 = 1;
  }
  
  long diff = DAT_00104040[DAT_00104200] - DAT_00104040[DAT_00104204]; //fixed
  if (diff < 0) {
    diff = diff + 1000000000;
  }
  DAT_00104040[DAT_00104200] = diff; //fixed
  
  return (double)(DAT_00102000 * (double)diff); //fixed
}
