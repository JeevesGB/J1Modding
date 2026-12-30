// FUN_005c8885 at 005c8885

void FUN_005c8885(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int unaff_ESI;
  undefined4 *puVar7;
  int *piVar8;
  bool in_ZF;
  
  if (!in_ZF) {
    piVar8 = *(int **)(in_EAX + 2000);
    *(int **)(unaff_ESI + 0x10) = piVar8;
    (**(code **)(*piVar8 + 4))(piVar8);
    (**(code **)(**(int **)(unaff_ESI + 0x10) + 100))
              (*(int **)(unaff_ESI + 0x10),*(undefined4 *)(unaff_ESI + 0x50),1,1,
               *(undefined4 *)(in_EAX + 0x22c),0,unaff_ESI + 0x14,0);
    uVar4 = FUN_0051e990(&DAT_0079c8f8,in_EAX,*(undefined4 *)(unaff_ESI + 0x50));
    *(undefined4 *)(unaff_ESI + 0x18) = uVar4;
    uVar6 = 0;
    puVar7 = (undefined4 *)(unaff_ESI + 0x34);
    do {
      (**(code **)(**(int **)(unaff_ESI + 0x14) + 0x48))
                (*(int **)(unaff_ESI + 0x14),uVar6,0,puVar7 + -6);
      FUN_0054c700(0,puVar7);
      (**(code **)(*(int *)*puVar7 + 0x10))(0x3f800000);
      if (DAT_0075e0dc == 0) {
        (**(code **)(*(int *)*puVar7 + 0x14))(0x3fc90fdb,0x3fc90fdb);
      }
      else {
        (**(code **)(*(int *)*puVar7 + 0x14))(0x3f96cbe4);
      }
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar6 < 6);
    FUN_00534390(0xbfc90fdb);
    FUN_00534390(0x3fc90fdb);
    FUN_00534440(0x3fc90fdb);
    FUN_00534440(0xbfc90fdb);
    FUN_00534390(0x40490fdb);
    FUN_00534390(0);
    return;
  }
  piVar8 = (int *)(unaff_ESI + 0x34);
  iVar5 = 6;
  do {
    FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),piVar8[-6]);
    iVar2 = *piVar8;
    iVar3 = *(int *)(*(int *)(iVar2 + 4) + 4);
    piVar1 = (int *)(iVar3 + 8 + iVar2);
    *piVar1 = *piVar1 + -1;
    puVar7 = (undefined4 *)(iVar3 + 4 + iVar2);
    uVar6 = puVar7[1];
    if (((uVar6 & 0xfffffff) == 0) || ((uVar6 & 0x40000000) != 0)) {
      if ((int)uVar6 < 0) {
        (**(code **)*puVar7)(0);
      }
      else {
        (**(code **)*puVar7)(1);
      }
    }
    piVar8 = piVar8 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = *(int *)(unaff_ESI + 0x18);
  if (iVar5 != 0) {
    piVar8 = (int *)(iVar5 + 0xc);
    *piVar8 = *piVar8 + -1;
    if (*piVar8 == 0) {
      FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),*(undefined4 *)(iVar5 + 0x14));
      *(undefined4 *)(iVar5 + 0x14) = 0;
    }
    *(undefined4 *)(unaff_ESI + 0x18) = 0;
  }
  if (*(int *)(unaff_ESI + 0x14) != 0) {
    FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),*(int *)(unaff_ESI + 0x14));
    *(undefined4 *)(unaff_ESI + 0x14) = 0;
  }
  if (*(int *)(unaff_ESI + 0x10) != 0) {
    FUN_0051ccd0(*(undefined4 *)(DAT_0075e0ec + 0x204));
    *(undefined4 *)(unaff_ESI + 0x10) = 0;
  }
  return;
}

