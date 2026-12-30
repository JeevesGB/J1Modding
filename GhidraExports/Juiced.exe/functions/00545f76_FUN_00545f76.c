// FUN_00545f76 at 00545f76

/* WARNING: Removing unreachable block (ram,0x00546083) */
/* WARNING: Removing unreachable block (ram,0x005460a7) */

void FUN_00545f76(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iStack00000004;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  int in_stack_00000180;
  int in_stack_0000018c;
  int *in_stack_00000190;
  int in_stack_00000194;
  int in_stack_00000198;
  
  iVar5 = in_stack_00000198;
  iVar3 = in_stack_00000194;
  iVar6 = in_stack_0000018c;
  iStack00000004 = in_stack_00000198 + 0x20;
  if (**(int **)(in_stack_00000194 + 0x48) != DAT_0079d1e0) {
    piVar1 = *(int **)(*(int *)(in_stack_0000018c + 8) + 2000);
    DAT_0079d1e0 = **(int **)(in_stack_00000194 + 0x48);
    (**(code **)(*piVar1 + 400))
              (piVar1,0,*(undefined4 *)**(undefined4 **)(in_stack_00000194 + 0x48),0,
               *(undefined4 *)(in_stack_00000194 + 0x44));
  }
  if (((*(int *)(iVar3 + 0x30) == 2) || (*(int *)(iVar3 + 0x30) == 1)) &&
     (**(int **)(iVar3 + 0x4c) != DAT_0079d230)) {
    piVar1 = *(int **)(*(int *)(iVar6 + 8) + 2000);
    DAT_0079d230 = **(int **)(iVar3 + 0x4c);
    (**(code **)(*piVar1 + 0x1a0))(piVar1,*(undefined4 *)**(undefined4 **)(iVar3 + 0x4c));
  }
  iVar9 = *(int *)(iVar3 + 0x40);
  if (iVar9 != DAT_0075e124) {
    piVar1 = *(int **)(*(int *)(iVar9 + 0xc) + 2000);
    (**(code **)(*piVar1 + 0x15c))(piVar1,*(undefined4 *)(iVar9 + 8));
    DAT_0075e124 = iVar9;
  }
  if ((*(int *)(iVar5 + 0xa4) != -1) && (*(int *)(iVar6 + 0x13c) != 0)) {
    FUN_005c9700(&stack0x00000000);
  }
  iVar5 = *(int *)(iVar6 + 8);
  iVar9 = *(int *)(iVar5 + 0x120);
  if (iVar9 != 0) {
    if (iVar9 != 0) {
      thunk_FUN_00419ca3();
      iVar6 = in_stack_0000018c;
    }
    *(undefined4 *)(iVar5 + 0x120) = 0;
    uVar4 = FUN_00523b10();
    if ((uVar4 & 0x200) != 0) {
      DAT_0075e14c = 0;
    }
  }
  iVar5 = (**(code **)(**(int **)(iVar3 + 0x34) + 0x18))();
  if (*(int *)(*(int *)(iVar5 + 0x1c) + 0x24) == 0) {
    (**(code **)(*in_stack_00000190 + 0x4c))();
    FUN_00510ff0();
    FUN_005046d0(*(undefined4 *)(*(int *)(iVar6 + 8) + 2000));
    FUN_005046d0(*(undefined4 *)(*(int *)(iVar6 + 8) + 2000));
    iVar5 = (**(code **)(**(int **)(iVar3 + 0x34) + 0x18))();
    if (*(int *)(*(int *)(iVar5 + 0x1c) + 0x28) != 0) {
      FUN_005046d0(*(undefined4 *)(*(int *)(iVar6 + 8) + 2000));
    }
  }
  uVar4 = 0;
  iVar6 = (**(code **)(**(int **)(iVar3 + 0x34) + 0x1c))();
  if (iVar6 != 0) {
    do {
      FUN_00523a10();
      iVar5 = (**(code **)(**(int **)(iVar3 + 0x34) + 0x18))();
      piVar1 = in_stack_00000190;
      iVar6 = in_stack_0000018c;
      if (*(int *)(*(int *)(iVar5 + 0x1c) + 0x24) != 0) {
        in_stack_00000030 = 0x3f800000;
        in_stack_00000034 = 0;
        in_stack_00000038 = 0;
        in_stack_0000003c = 0;
        in_stack_00000040 = 0;
        in_stack_00000044 = 0x3f800000;
        (**(code **)(*in_stack_00000190 + 0x48))();
        FUN_00510ff0();
        puVar7 = (undefined4 *)FUN_005111b0();
        iVar6 = in_stack_0000018c;
        puVar10 = (undefined4 *)&stack0x00000048;
        for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar10 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar10 = puVar10 + 1;
        }
        piVar2 = *(int **)(*(int *)(iVar6 + 8) + 2000);
        (**(code **)(*piVar2 + 0xb0))(piVar2,2,&stack0x00000048);
        puVar7 = (undefined4 *)(**(code **)(*piVar1 + 0x44))();
        puVar10 = &stack0x0000003c;
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar10 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar10 = puVar10 + 1;
        }
        puVar7 = (undefined4 *)FUN_005111b0();
        iVar6 = in_stack_00000180;
        iVar5 = *(int *)(in_stack_00000180 + 8);
        puVar10 = &stack0x0000003c;
        for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar10 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar10 = puVar10 + 1;
        }
        piVar1 = *(int **)(iVar5 + 2000);
        (**(code **)(*piVar1 + 0xb0))(piVar1,3,&stack0x0000003c);
        puVar7 = (undefined4 *)FUN_00510ff0();
        puVar10 = &stack0x00000030;
        for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar10 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar10 = puVar10 + 1;
        }
        puVar7 = (undefined4 *)FUN_005111b0();
        iVar5 = *(int *)(iVar6 + 8);
        puVar10 = &stack0x00000030;
        for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar10 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar10 = puVar10 + 1;
        }
        piVar1 = *(int **)(iVar5 + 2000);
        (**(code **)(*piVar1 + 0xb0))(piVar1,0x100,&stack0x00000030);
        uVar4 = 0;
      }
      if (*(int *)(iVar3 + 0x30) == 1) {
        piVar1 = *(int **)(*(int *)(iVar6 + 8) + 2000);
        (**(code **)(*piVar1 + 0x148))
                  (piVar1,4,*(undefined4 *)(*(int *)(iVar3 + 0x48) + 4),0,
                   *(undefined4 *)(iVar3 + 0x38),*(undefined4 *)(*(int *)(iVar3 + 0x4c) + 4),
                   *(uint *)(iVar3 + 0x3c) / 3);
      }
      else {
        piVar1 = *(int **)(*(int *)(iVar6 + 8) + 2000);
        if (*(int *)(iVar3 + 0x30) == 3) {
          (**(code **)(*piVar1 + 0x144))
                    (piVar1,3,*(undefined4 *)(*(int *)(iVar3 + 0x48) + 4),
                     *(int *)(iVar3 + 0x38) + -1);
        }
        else {
          (**(code **)(*piVar1 + 0x148))
                    (piVar1,5,*(undefined4 *)(*(int *)(iVar3 + 0x48) + 4),0,
                     *(undefined4 *)(iVar3 + 0x38),*(undefined4 *)(*(int *)(iVar3 + 0x4c) + 4),
                     *(int *)(iVar3 + 0x3c) + -2);
        }
      }
      uVar4 = uVar4 + 1;
      uVar8 = (**(code **)(**(int **)(iVar3 + 0x34) + 0x1c))();
    } while (uVar4 < uVar8);
  }
  return;
}

