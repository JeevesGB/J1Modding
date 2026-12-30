// FUN_007bae30 at 007bae30

undefined4 FUN_007bae30(byte param_1)

{
  char local_18 [4];
  char local_14 [4];
  char local_10 [4];
  char local_c [4];
  char local_8;
  
  local_18 = (char  [4])s_0123456789abcdef_0102cac0._0_4_;
  local_14 = (char  [4])s_0123456789abcdef_0102cac0._4_4_;
  local_10 = (char  [4])s_0123456789abcdef_0102cac0._8_4_;
  local_c = (char  [4])s_0123456789abcdef_0102cac0._12_4_;
  local_8 = s_0123456789abcdef_0102cac0[0x10];
  return CONCAT31(SUB43(s_0123456789abcdef_0102cac0._12_4_,1),local_18[param_1 & 0xf]);
}

