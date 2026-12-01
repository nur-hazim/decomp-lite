void _rtl8367c_Vlan4kStUser2Smi(unsigned int *pVlan4kStSmi,
                                unsigned int *pVlan4kStUser) {
  unsigned int i;
  unsigned int vlan4kStSmi = 0;
  unsigned int bitMask = 1;
  for (i = 0; i < 31; i++) {
    if (pVlan4kStUser[i]) {
      vlan4kStSmi |= bitMask;
    }
    bitMask <<= 1;
  }
  *pVlan4kStSmi = vlan4kStSmi;
}
