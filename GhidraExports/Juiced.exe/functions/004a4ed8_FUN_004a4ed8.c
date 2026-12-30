// FUN_004a4ed8 at 004a4ed8

int FUN_004a4ed8(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_EAX;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  int in_stack_0000005c;
  
  piVar2 = *(int **)(in_EAX + 0x30);
  iVar7 = FUN_004a6420();
  cVar1 = *(char *)(iVar7 + 0x55);
  in_stack_00000034 = 0;
  in_stack_00000038 = 0;
  in_stack_0000003c = 0;
  in_stack_00000040 = 0;
  in_stack_00000044 = 0;
  in_stack_00000048 = 0;
  iVar3 = *piVar2;
  in_stack_0000004c = 0;
  in_stack_00000050 = 0;
  in_stack_00000054 = 0;
  iVar9 = iVar3;
  puVar6 = (undefined4 *)register0x00000010;
  if (0 < iVar3) {
    for (; iVar9 != 0; iVar9 = iVar9 + -1) {
      puVar6[1] = 0xffffffff;
      puVar6 = puVar6 + 1;
    }
  }
  iVar9 = 0;
  if (0 < iVar3) {
    piVar8 = piVar2 + 0xe;
    do {
      if ((*piVar8 == 0) ||
         ((iVar4 = *(int *)(*piVar8 + 0x494), iVar4 != 0 &&
          (iVar5 = *(int *)(iVar4 + 0xfc),
          *(int *)(&stack0x00000000 + *(int *)(iVar4 + 0x104) * 4) = piVar8[-10], iVar5 == 0)))) {
        return -1;
      }
      iVar9 = iVar9 + 1;
      piVar8 = piVar8 + 0x19;
    } while (iVar9 < iVar3);
  }
  iVar9 = 0;
  if (0 < iVar3) {
    do {
      if (*(int *)(&stack0x00000004 + iVar9 * 4) == -1) {
        return DAT_007245ac;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar3);
  }
  iVar9 = 0;
  if (0 < iVar3) {
    cVar1 = *(char *)(iVar7 + cVar1 * 0x38 + 0x33);
    piVar8 = (int *)&stack0x0000001c;
    do {
      iVar7 = *(int *)(&stack0x00000004 + iVar9 * 4);
      (&stack0x00000034)[iVar7] = (&stack0x00000034)[iVar7] + 1;
      if ((&stack0x00000034)[iVar7] == (int)cVar1) {
        *piVar8 = iVar7;
        piVar8 = piVar8 + 1;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar3);
  }
  DAT_007245ac = 0;
  if ('\0' < *(char *)(piVar2[1] + 0x32 + *(char *)(piVar2[1] + 0x55) * 0x38)) {
    do {
      if (*(int *)(&stack0x0000001c + DAT_007245ac * 4) == in_stack_0000005c) {
        return DAT_007245ac;
      }
      DAT_007245ac = DAT_007245ac + 1;
    } while (DAT_007245ac < *(char *)(piVar2[1] + 0x32 + *(char *)(piVar2[1] + 0x55) * 0x38));
  }
  DAT_007245ac = 0;
  return 0;
}

