struct ptunit_result sub_1139(struct image_fixture fix) {
 struct pt_asid lhs, rhs;
 size_t vlen, i, count;

 lhs.size = fix.kern.size;
 lhs.cr3 = fix.kern.cr3;
 lhs.vmcs = fix.kern.vmcs;

 rhs.size = fix.user.size;
 rhs.cr3 = fix.user.cr3;
 rhs.vmcs = fix.user.vmcs;

 count = 0;
 for (i = 0; i < 5; ++i)
  if (lhs.entries[i] >= rhs.entries[0] &&
      lhs.entries[i] <= rhs.entries[4])
   ++count;

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==", __a, __e); } while (0);

 vlen = pt_asid_sub(&lhs, &rhs, NULL, 0);
 do { int64_t __a = (int64_t) (count), __e = (int64_t) (vlen); if (!(__a == __e)) return ptunit_mk_failed_signed_int("vlen" "==" "count", "==int64_t ptunit_mk_passed(void)", "==", __a, __e); } while (0);

 return ptunit_mk_passed();
}
