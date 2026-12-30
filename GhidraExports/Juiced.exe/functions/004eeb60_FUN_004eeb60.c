// FUN_004eeb60 at 004eeb60

void FUN_004eeb60(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  
  puVar3 = (undefined4 *)FUN_00535950();
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  iVar4 = DAT_0075e02c + 1;
  bVar5 = DAT_0075e02c == DAT_007181d4;
  *puVar3 = &PTR_FUN_006f5730;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  puVar3[0x39] = 0;
  puVar3[0x3a] = 0;
  puVar3[0x3b] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar2 + 2;
  puVar3[0x3c] = 0;
  if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  puVar3[0x3d] = 0;
  puVar3[0x3e] = 0;
  puVar3[0x3f] = iVar4;
  if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  puVar3[0x40] = 0;
  puVar3[0x2a] = 1;
  puVar3[0x2b] = 0;
  puVar3[0x2e] = 0;
  puVar3[0x2d] = 0;
  puVar3[0x2c] = 0;
  puVar3[0x32] = 0;
  puVar3[0x31] = 0;
  puVar3[0x30] = 0;
  puVar3[0x34] = 0x3f800000;
  puVar3[0x35] = 0x3fc66666;
  puVar3[0x36] = 0;
  puVar3[0x37] = 0;
  puVar3[0x38] = 0;
  return;
}

