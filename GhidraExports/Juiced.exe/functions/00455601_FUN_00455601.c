// FUN_00455601 at 00455601

undefined4 FUN_00455601(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_EBP;
  int iVar10;
  int in_stack_00000018;
  int in_stack_00000020;
  int iStack00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  float in_stack_0000003c;
  
  FUN_0042e410();
  FUN_0040abc0();
  FUN_0042e410();
  FUN_00429e20();
  FUN_005a7f40(1);
  if (in_stack_00000020 != 0) {
    FUN_0059ade0();
  }
  iVar9 = SUB_0075dc74;
  if (*(int *)(unaff_EBP + 0x28) == 1) {
    iVar3 = *(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x10);
    in_stack_00000020 = (0 < (int)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) & 0xfffffffcU)) - 1;
    iStack00000024 =
         (uint)(4 < (int)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) & 0xfffffffcU)) * 2 + -1;
    in_stack_00000028 =
         (((int)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) & 0xfffffffcU) < 9) - 1 & 3) - 1;
    iVar10 = 0;
    in_stack_0000002c =
         (uint)(0xc < (int)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) & 0xfffffffcU)) * 4 + -1;
    if (0 < (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2) + -1) {
      do {
        iVar8 = (&stack0x00000020)[iVar10];
        if ((iVar8 < 0) || (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2 <= iVar8)) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(*(int *)(iVar3 + 8) + iVar8 * 4);
        }
        iVar4 = *(int *)((int)&stack0x00000024 + iVar10 * 4);
        if ((iVar4 < 0) || (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2 <= iVar4)) {
          iVar7 = 0;
        }
        else {
          iVar7 = *(int *)(*(int *)(iVar3 + 8) + iVar4 * 4);
        }
        in_stack_0000003c = *(float *)(*(int *)(iVar7 + 0x494) + 0x134);
        if ((iVar8 < 0) || (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2 <= iVar8)) {
          iVar7 = 0;
        }
        else {
          iVar7 = *(int *)(*(int *)(iVar3 + 8) + iVar8 * 4);
        }
        fVar1 = *(float *)(*(int *)(iVar7 + 0x494) + 0x138);
        if ((iVar4 < 0) || (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2 <= iVar4)) {
          iVar7 = 0;
        }
        else {
          iVar7 = *(int *)(*(int *)(iVar3 + 8) + iVar4 * 4);
        }
        fVar2 = *(float *)(*(int *)(iVar7 + 0x494) + 0x138);
        if (fVar1 < fVar2) {
          (&stack0x00000020)[iVar10] = iVar4;
          *(int *)((int)&stack0x00000024 + iVar10 * 4) = iVar8;
          iVar10 = -1;
        }
        else if ((fVar1 == fVar2) &&
                (in_stack_0000003c < *(float *)(*(int *)(iVar6 + 0x494) + 0x134))) {
          (&stack0x00000020)[iVar10] = iVar4;
          *(int *)((int)&stack0x00000024 + iVar10 * 4) = iVar8;
          iVar10 = -1;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2) + -1);
    }
    *(undefined4 *)(*(int *)(DAT_00727c20 + 0x30) + 0x368) = 0xffffffff;
    if ((**(int **)(iVar9 + 0x6c) == 2) &&
       (iVar9 = 0, 0 < (int)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) & 0xfffffffcU))) {
      do {
        iVar10 = (&stack0x00000020)[iVar9];
        if ((iVar10 < 0) || (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2 <= iVar10)) {
          iVar8 = 0;
        }
        else {
          iVar8 = *(int *)(*(int *)(iVar3 + 8) + iVar10 * 4);
        }
        in_stack_0000003c = *(float *)(*(int *)(iVar8 + 0x494) + 0x134);
        if ((iVar10 < 0) || (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2 <= iVar10)) {
          iVar10 = 0;
        }
        else {
          iVar10 = *(int *)(*(int *)(iVar3 + 8) + iVar10 * 4);
        }
        FUN_004b9c30(*(undefined4 *)(iVar10 + 0x480),in_stack_0000003c,0);
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2);
    }
    piVar5 = *(int **)(SUB_0075dc74 + 0x9c);
    piVar5[0x20a] = 0;
    (**(code **)(*piVar5 + 0x2c))();
    if (DAT_0075df6c != 0) {
      if (*(int *)(DAT_0075df6c + 0xc) == 0) {
        FUN_004ea3f0(1);
        if (DAT_0075df64 != (int *)0x0) {
          (**(code **)(*DAT_0075df64 + 0x10))();
        }
      }
      else {
        FUN_004ea760();
      }
    }
    iVar9 = (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x24))();
    *(uint *)(in_stack_00000018 + 0x1c) = (uint)(iVar9 == 0);
    *(undefined4 *)(in_stack_00000018 + 0x14) = 0;
    *(undefined4 *)(in_stack_00000018 + 0x28) = 0xffffffff;
  }
  return 1;
}

