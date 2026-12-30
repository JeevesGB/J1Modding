// thunk_FUN_0105de20 at 004e7b40

int * thunk_FUN_0105de20(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  uint uVar4;
  
  iVar1 = DAT_007691b4 - (int)DAT_007691b0 >> 0x1f;
  iVar3 = (DAT_007691b4 - (int)DAT_007691b0) / 0x208 + iVar1;
  uVar4 = 0;
  piVar2 = DAT_007691b0;
  if (iVar3 != iVar1) {
    do {
      if ((*piVar2 == param_1) && (piVar2[1] == unaff_EBX)) {
        return DAT_007691b0 + uVar4 * 0x82;
      }
      uVar4 = uVar4 + 1;
      piVar2 = piVar2 + 0x82;
    } while (uVar4 < (uint)(iVar3 - iVar1));
  }
  return (int *)0x0;
}

