// FUN_005bbd20 at 005bbd20

void __thiscall FUN_005bbd20(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  iVar5 = param_2;
  if (*(int *)(param_2 + 0xe8) != 0) {
    if (*(int *)(param_2 + 0x68) == 1) {
      return;
    }
    iVar6 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x30))(*(int *)(param_2 + 0xe8),&param_2);
    if (iVar6 == 0) {
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x20))(*(undefined4 *)(iVar5 + 0xe8));
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x80))(*(undefined4 *)(iVar5 + 0xe8),0);
    }
  }
  puVar1 = *(undefined4 **)(param_1 + 0x54);
  if (puVar1 != *(undefined4 **)(iVar5 + 0x34)) {
    piVar2 = *(int **)(iVar5 + 0x38);
    piVar3 = *(int **)*puVar1;
    piVar4 = (int *)*piVar2;
    if ((piVar3 != piVar2) && (piVar3 != piVar4)) {
      *(int **)piVar4[1] = piVar3;
      *(int **)piVar2[1] = piVar4;
      *(int **)piVar3[1] = piVar2;
      param_2 = piVar3[1];
      piVar3[1] = piVar4[1];
      piVar4[1] = piVar2[1];
      piVar2[1] = param_2;
    }
    *(undefined4 **)(iVar5 + 0x34) = puVar1;
    *(undefined4 *)(iVar5 + 0x38) = *(undefined4 *)*puVar1;
  }
  *(undefined4 *)(iVar5 + 100) = 0;
  *(undefined4 *)(iVar5 + 0x80) = 0;
  piVar2 = *(int **)(param_1 + 0x88);
  uVar8 = (**(code **)(*piVar2 + 0x10))();
  uVar8 = __allmul(uVar8,1000,0);
  param_2 = (int)((ulonglong)uVar8 >> 0x20);
  uVar9 = (**(code **)(*piVar2 + 0x14))();
  uVar7 = __aulldiv((int)uVar8,param_2,uVar9);
  *(undefined4 *)(iVar5 + 0x7c) = uVar7;
  *(undefined4 *)(iVar5 + 0xe8) = 0;
  if (*(int **)(iVar5 + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(iVar5 + 0x58) + 0x74))(iVar5 + 0x90);
    (**(code **)(**(int **)(iVar5 + 0x58) + 0x78))(iVar5 + 0x8c);
    (**(code **)(**(int **)(iVar5 + 0x58) + 0x70))((undefined4 *)(iVar5 + 0x84));
    if ((*(byte *)(iVar5 + 0xec) & 2) == 0) {
      *(undefined4 *)(iVar5 + 0x88) = *(undefined4 *)(iVar5 + 0x84);
    }
  }
  return;
}

