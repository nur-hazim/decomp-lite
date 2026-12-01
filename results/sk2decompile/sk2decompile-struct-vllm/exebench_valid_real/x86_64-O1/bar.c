void _rtl8367c_Vlan4kStUserClear(rtl8367c_user_vlan4k_t *pVlan4kStUser) {
  pVlan4kStUser->valid[0] = 0;
  pVlan4kStUser->valid[1] = 0;
  pVlan4kStUser->valid[2] = 0;
  pVlan4kStUser->valid[3] = 0;
  pVlan4kStUser->vlan_pri[0] = 0;
  pVlan4kStUser->vlan_pri[1] = 0;
}
