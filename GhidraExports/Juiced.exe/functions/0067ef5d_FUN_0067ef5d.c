// FUN_0067ef5d at 0067ef5d

int __fastcall FUN_0067ef5d(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 1;
  if (((((**(uint **)(param_1 + 0x100) & 0xfffff) == 1) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 0x14) +
                        *(int *)((*(uint **)(param_1 + 0x100))[2] + 4) * 4),
       (*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar2 + 4) * 4) + 5) & 1) != 0)) &&
      (*(int *)(iVar2 + 8) == -1)) && (*(double *)(iVar2 + 0x20) == 0.0)) {
    iVar2 = FUN_0064b1ad(0,0,0,0);
    if (iVar2 == -1) {
      iVar3 = -0x7ff8fff2;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4);
      iVar3 = FUN_0064acd9();
      if ((-1 < iVar3) && (iVar3 = FUN_0064ad95(), -1 < iVar3)) {
        *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) ^ 0x80000;
        if (*(int *)(iVar1 + 0x38) == -1) {
          *(undefined4 *)(iVar1 + 0x38) = **(undefined4 **)(*(int *)(param_1 + 0x100) + 8);
        }
        *(int *)(*(int *)(*(int *)(param_1 + 0x100) + 8) + 4) = iVar2;
        iVar3 = 0;
      }
    }
  }
  return iVar3;
}

