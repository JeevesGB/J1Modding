// FUN_0055b6d0 at 0055b6d0

int FUN_0055b6d0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(unaff_ESI + 0xa4) != 0) {
    puVar2 = (undefined4 *)(unaff_ESI + 0xa8);
    do {
      iVar1 = (**(code **)(**(int **)(unaff_ESI + 8) + 0x18))(*puVar2,param_1);
      if (iVar1 != 0) {
        return unaff_ESI + 0xa8 + uVar3 * 0x5c;
      }
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 0x17;
    } while (uVar3 < *(uint *)(unaff_ESI + 0xa4));
  }
  return 0;
}

