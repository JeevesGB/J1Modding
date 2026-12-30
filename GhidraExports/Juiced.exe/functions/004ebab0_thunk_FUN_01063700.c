// thunk_FUN_01063700 at 004ebab0

uint thunk_FUN_01063700(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  uint uVar4;
  
  iVar1 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
  iVar3 = (DAT_007691b4 - DAT_007691b0) / 0x208 + iVar1;
  uVar4 = 0;
  if (iVar3 != iVar1) {
    piVar2 = (int *)(DAT_007691b0 + 0xf0);
    do {
      if (*piVar2 == unaff_EBX) {
        return uVar4;
      }
      uVar4 = uVar4 + 1;
      piVar2 = piVar2 + 0x82;
    } while (uVar4 < (uint)(iVar3 - iVar1));
  }
  return 0;
}

