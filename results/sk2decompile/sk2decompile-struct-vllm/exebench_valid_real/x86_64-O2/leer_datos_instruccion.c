void _get_page_info(unsigned int page, unsigned char page_offset,
                    unsigned int *page_number, unsigned int *page_address,
                    unsigned int *page_type) {
  *page_type = (page >> 2) & 0x1;
  *page_number = (page >> 3) & 0x1f;
  *page_address = (page & 0x3) * 256 + page_offset;
}
