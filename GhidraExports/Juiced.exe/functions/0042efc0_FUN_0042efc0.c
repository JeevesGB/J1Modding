// FUN_0042efc0 at 0042efc0

undefined4 __thiscall FUN_0042efc0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar4 + 0x13c);
  }
  if ((*(int *)(param_1 + 0xd8) != 0) && (*(int *)(*(int *)(param_2 + 0x40) + 0xac) != 0)) {
    (**(code **)(**(int **)(*(int *)(param_2 + 0x40) + 0xac) + 0x20))(*(int *)(param_1 + 0xd8));
  }
  iVar4 = *(int *)(SUB_0075dc74 + 0x38);
  iVar1 = *(int *)(iVar4 + 8);
  uVar2 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x54);
  if ((iVar1 != 0) && (*(int *)(iVar4 + 0xc) != 0)) {
    if (*(int *)(iVar1 + 0xac) != 0) {
      (**(code **)(**(int **)(iVar1 + 0xac) + 0x40))(*(int *)(iVar4 + 0xc),uVar2);
    }
    *(undefined4 *)(iVar4 + 0x14) = uVar2;
    *(undefined4 *)(iVar4 + 0x10) = uVar2;
  }
  if (DAT_0075e818 != (int *)0x0) {
    iVar4 = FUN_005cbe06(*(int *)(param_1 + 0x58) + 0xc0,&DAT_0075cbb8);
    piVar3 = DAT_0075e818;
    if (iVar4 == 0) {
      iVar4 = *DAT_0075e818;
      DAT_0075e818[9] = 1;
      (**(code **)(iVar4 + 4))();
      (**(code **)(*piVar3 + 4))();
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x114) = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0045a1f0(*(int *)(param_1 + 0x30));
    FUN_0059ade0();
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_0045a1f0(*(int *)(param_1 + 0x44));
    FUN_0059ade0();
  }
  return 1;
}

