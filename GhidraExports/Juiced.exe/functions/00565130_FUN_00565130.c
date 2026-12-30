// FUN_00565130 at 00565130

void FUN_00565130(int param_1)

{
  int in_EAX;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int unaff_retaddr;
  uint uVar7;
  undefined4 uStack_c;
  
  uVar1 = (**(code **)(**(int **)(in_EAX + 8) + 0xc))();
  iVar2 = (**(code **)(**(int **)(in_EAX + 8) + 0x24))(uVar1);
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 4);
  iVar6 = 0;
  *(undefined2 *)(iVar2 + 8) = 0;
  iVar3 = *(int *)(in_EAX + 0x280) - *(int *)(in_EAX + 0x27c);
  iVar2 = iVar3 >> 0x1f;
  uVar7 = 0;
  if (iVar3 / 0x188 + iVar2 != iVar2) {
    do {
      iVar2 = *(int *)(iVar6 + *(int *)(in_EAX + 0x27c));
      iVar3 = FUN_0055b6d0(uVar1);
      if (iVar3 != 0) {
        uVar4 = 0;
        if (*(uint *)(iVar3 + 8) != 0) {
          piVar5 = (int *)(iVar3 + 0xc);
          do {
            param_1 = unaff_retaddr;
            if (*piVar5 == iVar2) {
              iVar2 = iVar3 + 0xc + uVar4 * 0x14;
              if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) goto LAB_0056520b;
              break;
            }
            uVar4 = uVar4 + 1;
            piVar5 = piVar5 + 5;
          } while (uVar4 < *(uint *)(iVar3 + 8));
        }
      }
      iVar2 = *(int *)(*(int *)(in_EAX + 0x27c) + 0x90 + iVar6);
      if (iVar2 != 0) {
        (**(code **)(iVar2 + 0x40))
                  (iVar2,param_1 + 0x1c,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 4)
                   ,*(undefined2 *)(param_1 + 8));
      }
LAB_0056520b:
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + 0x188;
      uVar1 = uStack_c;
    } while (uVar7 < (uint)((*(int *)(in_EAX + 0x280) - *(int *)(in_EAX + 0x27c)) / 0x188));
  }
  (**(code **)(**(int **)(in_EAX + 8) + 0x14))(uVar1);
  return;
}

