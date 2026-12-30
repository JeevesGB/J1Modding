// FUN_0064c85d at 0064c85d

undefined4 __thiscall FUN_0064c85d(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  if (param_2 == param_3) {
    return 1;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + param_3 * 4);
  if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar3 + 4) * 4) + 4) & 2) == 0) {
    return 0;
  }
  puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar3 + 0x48) * 4);
  if ((*puVar1 & 0xfff00000) == 0x10000000) {
    uVar2 = 0;
    if (puVar1[3] != 0) {
      piVar5 = (int *)puVar1[4];
      do {
        if (*piVar5 == param_3) break;
        uVar2 = uVar2 + 1;
        piVar5 = piVar5 + 1;
      } while (uVar2 < puVar1[3]);
    }
    iVar3 = FUN_0064c85d(param_2,*(undefined4 *)(puVar1[2] + uVar2 * 4));
    if (iVar3 == 0) goto LAB_0064c8de;
LAB_0064c8d6:
    uVar4 = 1;
  }
  else {
LAB_0064c8de:
    if ((*puVar1 & 0xfff00000) == 0x20500000) {
      uVar2 = 0;
      if (puVar1[3] != 0) {
        piVar5 = (int *)puVar1[4];
        do {
          if (*piVar5 == param_3) break;
          uVar2 = uVar2 + 1;
          piVar5 = piVar5 + 1;
        } while (uVar2 < puVar1[3]);
      }
      iVar3 = FUN_0064c85d(param_2,*(undefined4 *)(puVar1[2] + uVar2 * 4));
      if ((iVar3 != 0) ||
         (iVar3 = FUN_0064c85d(param_2,*(undefined4 *)(puVar1[2] + (puVar1[3] + uVar2) * 4)),
         iVar3 != 0)) goto LAB_0064c8d6;
    }
    uVar4 = 0;
  }
  return uVar4;
}

