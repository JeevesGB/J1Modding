// thunk_FUN_01068840 at 00498c10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_01068840(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  char *pcStack_10;
  
  iVar3 = 0;
  pcVar2 = s_DBILSTEIN_00716967 + 1;
  do {
    pcStack_10 = pcVar2;
    iVar1 = FUN_005cbe06();
    if (iVar1 == 0) {
      if (iVar3 == 0x28) {
        pcStack_10 = (char *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                              (uint)(in_TF & 1) * 0x100 | 0x40 | (uint)(in_AF & 1) * 0x10 | 4 |
                              (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                              (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
        iVar1 = FUN_007af270(&DAT_0105653c,&pcStack_10);
        _DAT_0072453c = _DAT_0072453c + iVar1;
      }
      return (&DAT_007169a8)[iVar3 * 0x11];
    }
    pcVar2 = pcVar2 + 0x44;
    iVar3 = iVar3 + 1;
  } while ((int)pcVar2 < 0x7176b0);
  return 0xffffffff;
}

