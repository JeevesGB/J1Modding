// FUN_004ea180 at 004ea180

int FUN_004ea180(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = 0;
  if ((DAT_007691b4 - DAT_007691b0) / 0x208 != 0) {
    iVar2 = 0;
    do {
      *(undefined4 *)(iVar2 + 0xf0 + DAT_007691b0) = 0;
      iVar1 = (DAT_007691b4 - DAT_007691b0) * 0x7e07e07f;
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x208;
    } while (uVar3 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208));
  }
  return iVar1;
}

