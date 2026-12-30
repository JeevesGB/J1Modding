// FUN_00c54550 at 00c54550

uint FUN_00c54550(void)

{
  code *pcVar1;
  code *pcVar2;
  undefined2 uVar3;
  int iVar4;
  code *pcVar5;
  
  FUN_00c32bb0(PTR_DAT_00fc0c90,PTR_DAT_00fc0c94);
  iVar4 = FUN_00c336f0(PTR_DAT_00fc0c94);
  pcVar1 = DAT_0104d642;
  if (iVar4 == 0) {
    DAT_00f187d8 = 0;
    return 0x80000a01;
  }
  DAT_00f187d8 = 1;
  if (DAT_00f187dc != 0) {
    (*DAT_0104d642)(DAT_00f187dc);
  }
  pcVar5 = DAT_0104d646;
  DAT_00f187dc = (*DAT_0104d646)(s_PID32_DLL_0103b834);
  pcVar2 = DAT_0104d64a;
  if (DAT_00f187dc == 0) {
    return 0x80000b10;
  }
  iVar4 = (*DAT_0104d64a)(DAT_00f187dc,s_L16load_0103b82c);
  if (iVar4 != 0) {
    DAT_00f18ea8 = iVar4;
    iVar4 = (*pcVar2)(DAT_00f187dc,s_L16getacc_0103b820);
    if (iVar4 != 0) {
      DAT_00f18eb4 = iVar4;
      iVar4 = (*pcVar2)(DAT_00f187dc,s_L16putacc_0103b814);
      if (iVar4 != 0) {
        DAT_00f18eac = iVar4;
        iVar4 = (*pcVar2)(DAT_00f187dc,s_L16unload_0103b808);
        if (iVar4 != 0) {
          DAT_00f18eb0 = iVar4;
          if (DAT_00f187e4 != 0) {
            (*pcVar1)(DAT_00f187e4);
          }
          DAT_00f187e4 = (*pcVar5)(s_WNASPI32_DLL_0103b7f8);
          if (DAT_00f187e4 == 0) {
            return 0x80000a00;
          }
          pcVar5 = (code *)(*pcVar2)(DAT_00f187e4,s_GetASPI32SupportInfo_0103b7e0);
          if (pcVar5 == (code *)0x0) {
            return 0x80000a02;
          }
          DAT_00f18eb8 = pcVar5;
          iVar4 = (*pcVar2)(DAT_00f187e4,s_SendASPI32Command_0103b7cc);
          if (iVar4 == 0) {
            return 0x80000a03;
          }
          DAT_00f18f10 = iVar4;
          uVar3 = (*DAT_00f18eb8)();
          if ((char)((ushort)uVar3 >> 8) == '\x01') {
            DAT_00f187e0 = 1;
            return (uint)(byte)uVar3;
          }
          if (DAT_00f187e4 != 0) {
            (*pcVar1)(DAT_00f187e4);
          }
          DAT_00f187e0 = 0;
          return 0x80000a04;
        }
      }
    }
  }
  return 0x80000b10;
}

