// FUN_005c8b50 at 005c8b50

void __fastcall FUN_005c8b50(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  *(undefined ***)(param_1 + -0x54) = &PTR_LAB_006fe5dc;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x50) + 4) + -0x50 + param_1) = &PTR_LAB_006fe5d8;
  piVar7 = (int *)(param_1 + -0x20);
  iVar6 = 6;
  do {
    FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),piVar7[-6]);
    iVar3 = *piVar7;
    iVar4 = *(int *)(*(int *)(iVar3 + 4) + 4);
    piVar1 = (int *)(iVar4 + 8 + iVar3);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar4 + 4 + iVar3);
    uVar5 = puVar2[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    piVar7 = piVar7 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar6 = *(int *)(param_1 + -0x3c);
  if (iVar6 != 0) {
    piVar7 = (int *)(iVar6 + 0xc);
    *piVar7 = *piVar7 + -1;
    if (*piVar7 == 0) {
      FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),*(undefined4 *)(iVar6 + 0x14));
      *(undefined4 *)(iVar6 + 0x14) = 0;
    }
    *(undefined4 *)(param_1 + -0x3c) = 0;
  }
  if (*(int *)(param_1 + -0x40) != 0) {
    FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),*(int *)(param_1 + -0x40));
    *(undefined4 *)(param_1 + -0x40) = 0;
  }
  if (*(int *)(param_1 + -0x44) != 0) {
    FUN_0051ccd0(*(undefined4 *)(DAT_0075e0ec + 0x204));
    *(undefined4 *)(param_1 + -0x44) = 0;
  }
  *(undefined ***)(param_1 + -0x54) = &PTR_LAB_006f6704;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x50) + 4) + -0x50 + param_1) = &PTR_LAB_006f6700;
  FUN_00510f20();
  return;
}

