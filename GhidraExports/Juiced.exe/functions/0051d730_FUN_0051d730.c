// FUN_0051d730 at 0051d730

void __thiscall FUN_0051d730(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  piStack_20 = (int *)&param_2;
  uStack_24 = 1;
  iStack_28 = (-(uint)((*(uint *)(*(int *)(param_1 + 0x18) + 0x7c8) & 1) != 0) & 0x14) + 0x15;
  piStack_34 = *(int **)(param_1 + 0x10);
  uStack_2c = 0;
  uStack_30 = 1;
  uStack_38 = *(undefined4 *)(param_1 + 0xc);
  piStack_3c = param_2;
  uStack_40 = 0x51d76e;
  (**(code **)(*param_2 + 0x5c))();
  uStack_40 = 0;
  uStack_44 = 0;
  puStack_48 = &uStack_2c;
  iStack_4c = 0;
  (**(code **)(*piStack_20 + 0x4c))(piStack_20);
  uVar1 = *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc);
  piVar4 = *(int **)(param_1 + 0x14);
  piVar5 = piStack_3c;
  if ((*(byte *)(*(int *)(param_1 + 0x18) + 0x7c8) & 1) == 0) {
    for (uVar2 = uVar1 & 0x3fffffff; uVar1 = 0, uVar2 != 0; uVar2 = uVar2 - 1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
  }
  else {
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
  }
  for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(char *)piVar5 = (char)*piVar4;
    piVar4 = (int *)((int)piVar4 + 1);
    piVar5 = (int *)((int)piVar5 + 1);
  }
  (**(code **)(*piStack_34 + 0x50))(piStack_34,0);
  if ((*(byte *)(*(int *)(param_1 + 0x18) + 0x7c8) & 1) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1 + 0x20;
  }
  FUN_005109e0(piStack_3c,*(int *)(param_1 + 0x18),iVar3,&iStack_4c);
  FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),piStack_3c);
  if (iStack_4c == 0) {
    **(undefined4 **)(param_1 + 0x1c) = 0;
    return;
  }
  **(int **)(param_1 + 0x1c) = iStack_4c + 4;
  return;
}

