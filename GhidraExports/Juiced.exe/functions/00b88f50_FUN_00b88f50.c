// FUN_00b88f50 at 00b88f50

undefined4 FUN_00b88f50(void)

{
  bool bVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  _memset(&local_8,0,4);
  if (DAT_00e8da10 == (code *)0x0) {
    if ((DAT_00e8da1c == 0) &&
       (DAT_00e8da1c = (*DAT_0104d646)(s_wnaspi32_dll_01035880), DAT_00e8da1c == 0)) {
      DAT_00e8da20 = 2;
      return local_8;
    }
    DAT_00e8da10 = (code *)(*DAT_0104d64a)(DAT_00e8da1c,s_GetASPI32SupportInfo_01035890);
  }
  bVar1 = DAT_00e8da10 == (code *)0x0;
  if (!bVar1) {
    local_c = (*DAT_00e8da10)();
    _memcpy(&local_8,&local_c,4);
  }
  DAT_00e8da20 = (uint)bVar1;
  return local_8;
}

