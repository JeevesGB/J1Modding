// FUN_0055be40 at 0055be40

undefined4 FUN_0055be40(undefined4 param_1)

{
  int iVar1;
  int in_EAX;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int unaff_EBX;
  
  uVar2 = 0;
  if (*(uint *)(unaff_EBX + 0x20) != 0) {
    piVar4 = (int *)(unaff_EBX + 0x24);
    while (*piVar4 != in_EAX) {
      uVar2 = uVar2 + 1;
      piVar4 = piVar4 + 8;
      if (*(uint *)(unaff_EBX + 0x20) <= uVar2) {
        return 0;
      }
    }
    iVar1 = uVar2 * 0x20 + 0x24 + unaff_EBX;
    if (iVar1 != 0) {
      uVar2 = 0;
      if (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) >> 2 != 0) {
        do {
          iVar3 = (**(code **)(**(int **)(unaff_EBX + 8) + 0x18))
                            (*(undefined4 *)(*(int *)(iVar1 + 0x10) + uVar2 * 4),param_1);
          if (iVar3 != 0) {
            return 1;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) >> 2));
      }
      return 0;
    }
  }
  return 0;
}

