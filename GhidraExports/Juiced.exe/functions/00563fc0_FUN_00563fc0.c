// FUN_00563fc0 at 00563fc0

/* WARNING: Removing unreachable block (ram,0x00564028) */

void FUN_00563fc0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28);
  piVar1 = (int *)(param_1 + 0x28);
  iVar2 = iVar3 >> 0x1f;
  uVar4 = 0;
  if (iVar3 / 0x30 + iVar2 != iVar2) {
    do {
      FUN_00563f40(param_1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int *)(param_1 + 0x2c) - *piVar1) / 0x30));
  }
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x38);
  FUN_005645a0(piVar1,*piVar1);
  return;
}

