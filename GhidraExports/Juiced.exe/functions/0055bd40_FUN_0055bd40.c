// FUN_0055bd40 at 0055bd40

void __thiscall FUN_0055bd40(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  uVar2 = 0;
  if (*(uint *)(param_1 + 0x20) != 0) {
    piVar5 = (int *)(param_1 + 0x24);
    do {
      if (*piVar5 == param_2) {
        iVar4 = uVar2 * 0x20 + 0x24 + param_1;
        if (iVar4 != 0) {
          bVar1 = false;
          uVar2 = 0;
          if (*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10) >> 2 != 0) goto LAB_0055bd84;
        }
        break;
      }
      uVar2 = uVar2 + 1;
      piVar5 = piVar5 + 8;
    } while (uVar2 < *(uint *)(param_1 + 0x20));
  }
  goto LAB_0055bdd3;
  while( true ) {
    iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x18))
                      (*(undefined4 *)(*(int *)(iVar4 + 0x10) + uVar2 * 4),param_3);
    if (iVar3 != 0) {
      (**(code **)(**(int **)(param_1 + 8) + 0x14))
                (*(undefined4 *)(*(int *)(iVar4 + 0x10) + uVar2 * 4));
      *(undefined4 *)(*(int *)(iVar4 + 0x10) + uVar2 * 4) =
           *(undefined4 *)(*(int *)(iVar4 + 0x14) + -4);
      *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + -4;
      bVar1 = true;
    }
    uVar2 = uVar2 + 1;
    if ((uint)(*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10) >> 2) <= uVar2) break;
LAB_0055bd84:
    if (bVar1) break;
  }
LAB_0055bdd3:
  iVar4 = FUN_0055b6d0(param_3);
  if (iVar4 != 0) {
    uVar2 = 0;
    if (*(uint *)(iVar4 + 8) != 0) {
      piVar5 = (int *)(iVar4 + 0xc);
      while (*piVar5 != param_2) {
        uVar2 = uVar2 + 1;
        piVar5 = piVar5 + 5;
        if (*(uint *)(iVar4 + 8) <= uVar2) {
          return;
        }
      }
      iVar4 = iVar4 + 0xc + uVar2 * 0x14;
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 8) = 0;
        if (*(code **)(param_1 + 0xc) != (code *)0x0) {
          (**(code **)(param_1 + 0xc))(5,*(undefined4 *)(param_1 + 0x10));
        }
      }
    }
  }
  return;
}

