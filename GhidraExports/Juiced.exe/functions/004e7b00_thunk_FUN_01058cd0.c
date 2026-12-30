// thunk_FUN_01058cd0 at 004e7b00

int * thunk_FUN_01058cd0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int unaff_EDI;
  
  iVar1 = DAT_007691a4 - (int)DAT_007691a0 >> 0x1f;
  iVar3 = (DAT_007691a4 - (int)DAT_007691a0) / 0xc + iVar1;
  uVar2 = 0;
  piVar4 = DAT_007691a0;
  if (iVar3 != iVar1) {
    do {
      if (*piVar4 == unaff_EDI) {
        return DAT_007691a0 + uVar2 * 3;
      }
      uVar2 = uVar2 + 1;
      piVar4 = piVar4 + 3;
    } while (uVar2 < (uint)(iVar3 - iVar1));
  }
  return (int *)0x0;
}

