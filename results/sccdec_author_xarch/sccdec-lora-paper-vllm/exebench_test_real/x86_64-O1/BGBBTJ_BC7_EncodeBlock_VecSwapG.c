 void sub_10f9(struct s_z_info *z_info, struct s_z_info *z_info2) {
    int tmp;
    tmp = z_info->z_size;
    z_info->z_size = z_info2->z_size;
    z_info2->z_size = tmp;
}
