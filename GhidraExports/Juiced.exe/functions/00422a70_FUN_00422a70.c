// FUN_00422a70 at 00422a70

void FUN_00422a70(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int in_EAX;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  
  uVar7 = 0;
  if (*(int *)(in_EAX + 0x74) - *(int *)(in_EAX + 0x70) >> 2 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(in_EAX + 0x70) + uVar7 * 4) + 0xc))();
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(*(int *)(in_EAX + 0x74) - *(int *)(in_EAX + 0x70) >> 2));
  }
  uVar7 = 0;
  if (*(int *)(in_EAX + 0x2c) - *(int *)(in_EAX + 0x28) >> 2 != 0) {
    do {
      iVar8 = *(int *)(*(int *)(in_EAX + 0x28) + uVar7 * 4);
      iVar1 = *(int *)(iVar8 + 0xc);
      iVar2 = *(int *)(iVar1 + 0xc);
      if (iVar2 == 0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        piVar4 = (int *)(iVar2 + 4);
        *piVar4 = *piVar4 + 1;
        puVar6 = *(undefined4 **)(iVar1 + 0xc);
      }
      uVar5 = FUN_005334a0(iVar8 + 0x18);
      *(undefined4 *)(iVar8 + 0x14) = uVar5;
      puVar6[1] = puVar6[1] + -1;
      uVar3 = puVar6[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) {
          (**(code **)*puVar6)(0);
        }
        else {
          (**(code **)*puVar6)(1);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(*(int *)(in_EAX + 0x2c) - *(int *)(in_EAX + 0x28) >> 2));
  }
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) == 4) {
    piVar4 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x60);
    iVar8 = 0;
    if (0 < (int)(piVar4[1] - *piVar4 & 0xfffffffcU)) {
      do {
        FUN_004b1450();
        iVar8 = iVar8 + 1;
      } while (iVar8 < piVar4[1] - *piVar4 >> 2);
    }
  }
  return;
}

