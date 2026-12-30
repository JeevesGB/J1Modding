// FUN_00519ffb at 00519ffb

void __thiscall FUN_00519ffb(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *unaff_EBX;
  int unaff_EBP;
  int *piVar5;
  int *unaff_EDI;
  undefined4 *puVar6;
  bool bVar7;
  int in_stack_00000018;
  undefined4 *in_stack_00000020;
  int *in_stack_00000024;
  int in_stack_00000028;
  int *piVar8;
  int in_stack_00000064;
  
  if ((*(uint *)(unaff_EBP + 0x1c) & *(uint *)(param_1 + 0x684) & 0xffff0000) == 0) {
    *(int **)(unaff_EBP + 0x18) = unaff_EBX;
    return;
  }
  if ((*(uint *)(unaff_EBP + 0x1c) & 0x10000) == 0) {
    iVar1 = (**(code **)(*unaff_EDI + 0xf8))();
    *(uint *)(unaff_EBP + 0x18) = (uint)(iVar1 == 0);
    if ((iVar1 == 0) == 0) {
      if ((*(byte *)(unaff_EBP + 0x1e) & 0xc) == 0) {
        *(undefined4 *)(unaff_EBP + 0x18) = 1;
      }
      else {
        FUN_0059bfe0("not overriding validation");
      }
    }
    goto LAB_0051a105;
  }
  if (*(uint *)(param_1 + 0x684) != 0x10000) {
    *(int **)(unaff_EBP + 0x18) = unaff_EBX;
    goto LAB_0051a105;
  }
  piVar5 = (int *)(uint)(*(int **)(unaff_EBP + 0x24) == unaff_EBX);
  *(int **)(unaff_EBP + 0x20) = piVar5;
  if (piVar5 == unaff_EBX) {
    iVar1 = (**(code **)(*unaff_EDI + 0xf8))();
    *(uint *)(unaff_EBP + 0x18) = (uint)(iVar1 == 0);
LAB_0051a0a2:
    if (DAT_0075e770 == unaff_EBX) goto LAB_0051a105;
  }
  else {
    if (DAT_0075e770 == unaff_EBX) {
      (**(code **)(*DAT_0075e120 + 0x134))(DAT_0075e120,1);
    }
    iVar1 = (**(code **)(*unaff_EDI + 0xf8))();
    bVar7 = DAT_0075e770 == unaff_EBX;
    *(uint *)(unaff_EBP + 0x18) = (uint)(iVar1 == 0);
    if (bVar7) {
      (**(code **)(*DAT_0075e120 + 0x134))(DAT_0075e120);
      goto LAB_0051a0a2;
    }
  }
  *(undefined4 *)(unaff_EBP + 0x20) = 1;
  if (*(int **)(unaff_EBP + 0x18) == unaff_EBX) {
    FUN_0059ad40("forcing valid for %s\n",*(undefined4 *)(unaff_EBP + 4));
    *(undefined4 *)(unaff_EBP + 0x18) = 1;
  }
LAB_0051a105:
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  bVar7 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  *(int **)(unaff_EBP + 0x14) = unaff_EBX;
  *(int **)(unaff_EBP + 0x10) = unaff_EBX;
  if (bVar7) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  piVar5 = (int *)0x0;
  in_stack_00000020 = (undefined4 *)0x0;
  in_stack_00000024 = (int *)0x0;
  in_stack_00000028 = iVar2;
  if (iVar2 != iVar1) {
    piVar3 = unaff_EBX;
    piVar8 = unaff_EBX;
    if (unaff_EBX < *(int **)(in_stack_00000064 + 0x10)) {
      do {
        iVar1 = (int)piVar8 + *(int *)(in_stack_00000064 + 0x28);
        iVar2 = (**(code **)(*unaff_EDI + 0x100))();
        if (((iVar2 != 0) && (0 < *(int *)(iVar1 + 0x14))) && (*(int *)(iVar1 + 0x14) < 4)) {
          in_stack_00000018 = iVar1;
          if (piVar5 == unaff_EBX) {
            FUN_00596120(piVar5,&stack0x00000018,1,1);
            piVar5 = in_stack_00000024;
          }
          else {
            if (piVar5 != (int *)0x0) {
              *piVar5 = iVar1;
            }
            in_stack_00000024 = piVar5 + 1;
            piVar5 = in_stack_00000024;
          }
        }
        piVar3 = (int *)((int)piVar3 + 1);
        piVar8 = piVar8 + 0x16;
      } while (piVar3 < *(int **)(in_stack_00000064 + 0x10));
    }
    iVar1 = (int)piVar5 - (int)in_stack_00000020 >> 2;
    if (iVar1 != 0) {
      puVar4 = (undefined4 *)FUN_0059b040(&stack0x00000064);
      bVar7 = DAT_0075e73c != 0;
      if (bVar7) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar2 = (**(code **)(*(int *)*puVar4 + 4))(iVar1 * 4,8);
      if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar7) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      *(int *)(unaff_EBP + 0x14) = iVar2;
      if (in_stack_00000064 != 0) {
        FUN_00401420();
      }
      puVar4 = in_stack_00000020;
      puVar6 = *(undefined4 **)(unaff_EBP + 0x14);
      for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
      *(int *)(unaff_EBP + 0x10) = iVar1;
    }
    if (in_stack_00000020 != (undefined4 *)0x0) {
      FUN_0059ade0();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

