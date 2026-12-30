// thunk_FUN_010590e0 at 004e6390

undefined4 __fastcall thunk_FUN_010590e0(undefined4 param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  undefined4 *unaff_EBX;
  int iVar4;
  
  if (DAT_0075df64 == 0) {
    return 0;
  }
  iVar4 = *(int *)(*(int *)(DAT_0075df64 + 0x38) + param_2 * 4) * 0x30 +
          *(int *)(DAT_0075df64 + 0x28);
  if (iVar4 == 0) {
    return 0;
  }
  *unaff_EBX = *(undefined4 *)(iVar4 + 0x18);
  iVar4 = FUN_00563cb0();
  if (iVar4 != 0) {
    sVar2 = *(short *)(iVar4 + 0x10);
    psVar1 = (short *)(unaff_EBX + 1);
    if (sVar2 != 0) {
      iVar3 = (iVar4 + 0x12) - (int)psVar1;
      iVar4 = 0x10;
      do {
        if (iVar4 == 0) break;
        *psVar1 = sVar2;
        sVar2 = *(short *)((int)psVar1 + iVar3);
        psVar1 = psVar1 + 1;
        iVar4 = iVar4 + -1;
      } while (sVar2 != 0);
    }
    *psVar1 = 0;
    *(undefined2 *)((int)unaff_EBX + 0x22) = 0;
  }
  iVar4 = FUN_00563cb0();
  if (iVar4 != 0) {
    unaff_EBX[9] = *(undefined4 *)(iVar4 + 0x10);
  }
  iVar4 = FUN_00563cb0();
  if (iVar4 != 0) {
    unaff_EBX[10] = *(undefined4 *)(iVar4 + 0x10);
  }
  return 1;
}

