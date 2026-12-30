// FUN_005b3a27 at 005b3a27

undefined4 FUN_005b3a27(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int in_EAX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int unaff_EBP;
  int unaff_EDI;
  bool bVar8;
  int iStack00000010;
  int in_stack_0000001c;
  undefined4 *in_stack_00000020;
  int in_stack_00000024;
  
  iStack00000010 = *(int *)(in_EAX + 8);
  if (iStack00000010 != unaff_EDI) {
    piVar1 = (int *)(*(int *)(*(int *)(iStack00000010 + 4) + 4) + 8 + iStack00000010);
    *piVar1 = *piVar1 + 1;
  }
  iVar5 = FUN_004f9940(&DAT_006ed8e8,&stack0x00000014);
  if (iVar5 == 0) {
    return 0;
  }
  FUN_0050fbb0();
  puVar7 = in_stack_00000020;
  puVar6 = (undefined4 *)FUN_0059af90();
  if (puVar7 == (undefined4 *)0x0) {
    bVar8 = DAT_0075e73c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar5 = (**(code **)(*(int *)*puVar6 + 4))(0x80,8);
    if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar5 != 0) {
      iVar5 = FUN_005b2fc0(*(int *)(unaff_EBP + 0x11c) - *(int *)(unaff_EBP + 0x118) >> 2,
                           in_stack_0000001c,
                           *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 0x30) + 0x40) + 0x8c),
                           *(undefined4 *)(unaff_EBP + 0xc4));
      goto LAB_005b3b81;
    }
  }
  else {
    bVar8 = DAT_0075e73c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar5 = (**(code **)(*(int *)*puVar6 + 4))(0x80,8);
    if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar5 != 0) {
      iVar5 = FUN_005b2fc0(*(int *)(unaff_EBP + 0x11c) - *(int *)(unaff_EBP + 0x118) >> 2,
                           in_stack_0000001c,puVar7,*(undefined4 *)(unaff_EBP + 0xc4));
      goto LAB_005b3b81;
    }
  }
  iVar5 = 0;
LAB_005b3b81:
  in_stack_0000001c = iVar5;
  if (*(int *)(iVar5 + 0x7c) == 0) {
    piVar1 = *(int **)(iVar5 + 0x7c);
    if (piVar1 != (int *)0x0) {
      iVar3 = *(int *)(*piVar1 + 4);
      piVar2 = (int *)(iVar3 + 4 + (int)piVar1);
      *piVar2 = *piVar2 + -1;
      puVar7 = (undefined4 *)(iVar3 + (int)piVar1);
      uVar4 = puVar7[1];
      if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
        if ((int)uVar4 < 0) {
          (**(code **)*puVar7)(0);
        }
        else {
          (**(code **)*puVar7)(1);
        }
      }
      *(undefined4 *)(iVar5 + 0x7c) = 0;
    }
    FUN_0059ade0();
    iVar5 = 0;
  }
  else {
    *(undefined4 *)(iVar5 + 0x40) = *in_stack_00000020;
    *(undefined4 *)(iVar5 + 0x44) = in_stack_00000020[1];
    *(undefined4 *)(iVar5 + 0x48) = in_stack_00000020[2];
    *(undefined4 *)(iVar5 + 0x4c) = in_stack_00000020[3];
    iVar3 = *(int *)(iVar5 + 0x7c);
    *(undefined4 *)(iVar3 + 0x10) = *in_stack_00000020;
    *(undefined4 *)(iVar3 + 0x20) = in_stack_00000020[1];
    *(undefined4 *)(iVar3 + 0x30) = in_stack_00000020[2];
    FUN_00534170();
    piVar1 = *(int **)(unaff_EDI + 0x11c);
    if (piVar1 == *(int **)(unaff_EDI + 0x124)) {
      FUN_00596120(piVar1,&stack0x0000001c,1,1);
    }
    else {
      if (piVar1 != (int *)0x0) {
        *piVar1 = iVar5;
      }
      *(int *)(unaff_EDI + 0x11c) = *(int *)(unaff_EDI + 0x11c) + 4;
    }
  }
  if (in_stack_00000024 != 0) {
    FUN_0050fbb0();
    puVar7 = (undefined4 *)(*(int *)(*(int *)(param_3 + 4) + 4) + 4 + param_3);
    puVar7[1] = puVar7[1] + -1;
    uVar4 = puVar7[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar7)(0);
      }
      else {
        (**(code **)*puVar7)(1);
      }
    }
    iVar3 = *(int *)(*(int *)(param_2 + 4) + 4);
    piVar1 = (int *)(iVar3 + 8 + param_2);
    *piVar1 = *piVar1 + -1;
    puVar7 = (undefined4 *)(iVar3 + 4 + param_2);
    uVar4 = puVar7[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar7)(0);
      }
      else {
        (**(code **)*puVar7)(1);
      }
    }
  }
  if (iVar5 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar5 + 0x7c);
}

