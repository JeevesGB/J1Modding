// FUN_004c77a0 at 004c77a0

void FUN_004c77a0(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  int unaff_EBX;
  int unaff_ESI;
  
  if ((DAT_007a1854 & 1) == 0) {
    DAT_007a1854 = DAT_007a1854 | 1;
    DAT_007a1844 = 0xc56d8000;
    DAT_007a1848 = 0x43160000;
    DAT_007a184c = 0x453b8000;
  }
  if ((DAT_007a1854 & 2) == 0) {
    DAT_007a1854 = DAT_007a1854 | 2;
    DAT_007a1834 = 0x44160000;
    DAT_007a1838 = 0x428c0000;
    DAT_007a183c = 0x437a0000;
  }
  if ((DAT_007a1854 & 4) == 0) {
    DAT_007a1854 = DAT_007a1854 | 4;
    DAT_007a1824 = 0x437a0000;
    DAT_007a1828 = 0x42960000;
    DAT_007a182c = 0x442f0000;
  }
  switch(*(undefined4 *)(unaff_ESI + 0x24)) {
  case 1:
    FUN_005b3f20(1);
    *(float *)(unaff_ESI + 0x14) =
         *(float *)(*(int *)(unaff_EBX + 0x40) + 0x104) * 450.0 + *(float *)(unaff_ESI + 0x14);
    if (*(float *)(unaff_ESI + 0x28) < 1.0) {
      *(float *)(*(int *)(unaff_EBX + 0x40) + 0x10c) = 1.0 - *(float *)(unaff_ESI + 0x28);
    }
    break;
  case 2:
    FUN_005b3f20(1);
    *(float *)(unaff_ESI + 0x14) =
         *(float *)(unaff_ESI + 0x14) - *(float *)(*(int *)(unaff_EBX + 0x40) + 0x104) * 25.0;
    if (*(float *)(unaff_ESI + 0x28) < 1.0) {
      *(float *)(*(int *)(unaff_EBX + 0x40) + 0x10c) = 1.0 - *(float *)(unaff_ESI + 0x28);
    }
    break;
  case 3:
    FUN_005b3f20(1);
    *(float *)(unaff_ESI + 0x1c) =
         *(float *)(*(int *)(unaff_EBX + 0x40) + 0x104) * 150.0 + *(float *)(unaff_ESI + 0x1c);
    iVar3 = SUB_0075dc74;
    if (*(float *)(unaff_ESI + 0x28) < 1.0) {
      *(float *)(*(int *)(unaff_EBX + 0x40) + 0x10c) = 1.0 - *(float *)(unaff_ESI + 0x28);
      if ((*(int *)(iVar3 + 0x50) != 0) &&
         (piVar2 = *(int **)(*(int *)(iVar3 + 0x50) + 0x1c), piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 0x20))(1);
      }
    }
    break;
  case 4:
    *(undefined4 *)(*(int *)(unaff_EBX + 0x40) + 0x10c) = 0x3f800000;
  }
  fVar6 = *(float *)(unaff_ESI + 0x28) - *(float *)(*(int *)(unaff_EBX + 0x40) + 0x104);
  *(float *)(unaff_ESI + 0x28) = fVar6;
  if (fVar6 < 0.0) {
    *(int *)(unaff_ESI + 0x24) = *(int *)(unaff_ESI + 0x24) + 1;
    switch(*(undefined4 *)(unaff_ESI + 0x24)) {
    case 1:
      *(undefined4 *)(unaff_ESI + 0x14) = DAT_007a1844;
      *(undefined4 *)(unaff_ESI + 0x18) = DAT_007a1848;
      *(undefined4 *)(unaff_ESI + 0x1c) = DAT_007a184c;
      *(undefined4 *)(unaff_ESI + 0x20) = DAT_007a1850;
      *(undefined4 *)(unaff_ESI + 0x28) = 0x40a00000;
      break;
    case 2:
      *(undefined4 *)(unaff_ESI + 0x14) = DAT_007a1834;
      *(undefined4 *)(unaff_ESI + 0x18) = DAT_007a1838;
      *(undefined4 *)(unaff_ESI + 0x1c) = DAT_007a183c;
      *(undefined4 *)(unaff_ESI + 0x20) = DAT_007a1840;
      *(undefined4 *)(unaff_ESI + 0x28) = 0x40a00000;
      break;
    case 3:
      *(undefined4 *)(unaff_ESI + 0x14) = DAT_007a1824;
      *(undefined4 *)(unaff_ESI + 0x18) = DAT_007a1828;
      *(undefined4 *)(unaff_ESI + 0x1c) = DAT_007a182c;
      *(undefined4 *)(unaff_ESI + 0x20) = DAT_007a1830;
      *(undefined4 *)(unaff_ESI + 0x28) = 0x41000000;
      *(undefined4 *)(*(int *)(unaff_EBX + 0x40) + 0x10c) = 0x3f800000;
      break;
    case 4:
      if (*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0xa8) == 0) {
        FUN_005a8380();
      }
      else {
        FUN_004a3fa0(*(int *)(SUB_0075dc74 + 0x80),unaff_EBX);
      }
      *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0xa8) = 0;
    }
  }
  iVar3 = *(int *)(unaff_ESI + 0x10);
  uVar1 = *(undefined4 *)(unaff_ESI + 0x1c);
  uVar4 = *(undefined4 *)(unaff_ESI + 0x14);
  *(undefined4 *)(iVar3 + 0x134) = *(undefined4 *)(unaff_ESI + 0x18);
  *(undefined4 *)(iVar3 + 0x130) = uVar4;
  iVar5 = *(int *)(iVar3 + 200);
  *(undefined4 *)(iVar3 + 0x138) = uVar1;
  *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar3 + 0x130);
  *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar3 + 0x134);
  *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar3 + 0x138);
  FUN_00534170();
  return;
}

