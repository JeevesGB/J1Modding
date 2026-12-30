// FUN_00488cc0 at 00488cc0

void FUN_00488cc0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  uint uVar4;
  
  uVar4 = 0;
  do {
    iVar2 = *(int *)(unaff_EBX + 0x168);
    iVar3 = thunk_FUN_0040b048();
    if (iVar3 != 0) {
      uVar1 = *(undefined4 *)(param_1 + uVar4 * 4);
      *(undefined4 *)(iVar3 + 8) = uVar1;
      *(undefined4 *)(*(int *)(iVar2 + 0x304) + *(int *)(iVar3 + 4) * 4) = uVar1;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  return;
}

