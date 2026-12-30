// FUN_006a1010 at 006a1010

void FUN_006a1010(void)

{
  undefined4 *puVar1;
  int in_EAX;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_8;
  
  iVar4 = *(int *)(in_EAX + 0x1c8);
  uVar2 = (*(code *)**(undefined4 **)(in_EAX + 4))();
  puVar1 = *(undefined4 **)(in_EAX + 4);
  *(undefined4 *)(iVar4 + 0x10) = uVar2;
  uVar2 = (*(code *)*puVar1)();
  puVar1 = *(undefined4 **)(in_EAX + 4);
  *(undefined4 *)(iVar4 + 0x14) = uVar2;
  uVar2 = (*(code *)*puVar1)();
  *(undefined4 *)(iVar4 + 0x18) = uVar2;
  iVar3 = (*(code *)**(undefined4 **)(in_EAX + 4))();
  piVar5 = *(int **)(iVar4 + 0x14);
  *(int *)(iVar4 + 0x1c) = iVar3;
  iVar9 = *(int *)(iVar4 + 0x18) - (int)piVar5;
  iVar4 = *(int *)(iVar4 + 0x10) - (int)piVar5;
  iVar3 = iVar3 - (int)piVar5;
  local_8 = 0x5b6900;
  iVar7 = -0xe25100;
  iVar8 = -0xb2f480;
  iVar6 = 0x2c8d00;
  do {
    *(int *)(iVar4 + (int)piVar5) = iVar8 >> 0x10;
    *piVar5 = iVar7 >> 0x10;
    *(int *)(iVar9 + (int)piVar5) = local_8;
    *(int *)(iVar3 + (int)piVar5) = iVar6;
    local_8 = local_8 + -0xb6d2;
    iVar6 = iVar6 + -0x581a;
    iVar8 = iVar8 + 0x166e9;
    iVar7 = iVar7 + 0x1c5a2;
    piVar5 = piVar5 + 1;
  } while (-0x2b34e7 < iVar6);
  return;
}

